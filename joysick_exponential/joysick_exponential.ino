#include <Mouse.h>

int x_axis = A0;
int y_axis = A1;

int sw_r = 9;
int sw_l = 10;

// --- Axis Configuration ---
bool swap_axes = true;  // Set to true to interchange X and Y movements
bool invert_x = true;   // Set to true to reverse Left/Right
bool invert_y = true;  // Set to true to reverse Up/Down

// --- Sensitivity Settings ---
float A = 1.35;                  // 1.35^10 naturally reaches ~20
int max_speed = 20;              // Maximum pixels to move per cycle
float min_speed_threshold = 1.1; // Minimum speed required for the mouse to actually move

void setup() {
  pinMode(x_axis, INPUT);
  pinMode(y_axis, INPUT);

  pinMode(sw_r, INPUT_PULLUP);
  pinMode(sw_l, INPUT_PULLUP);

  Mouse.begin();
  Serial.begin(9600);
}

int calculateSpeed(int raw_value) {
  // Extreme max speed overrides
  if (raw_value <= 5) return -max_speed;
  if (raw_value >= 1018) return max_speed;

  int deviation = raw_value - 512;
  
  // Center deadzone based on raw analog value
  if (abs(deviation) < 15) return 0;

  // Exponential Math: Use float math directly instead of the integer map() function
  float exponent = (abs(deviation) / 512.0) * 10.0;
  float speed = pow(A, exponent);

  // Speed threshold check using the raw float speed (before turning into negative or integer)
  if (speed < min_speed_threshold) {
    return 0;
  }

  // Re-apply the direction
  if (deviation < 0) {
    speed = -speed;
  }

  // Ensure speed doesn't exceed the max limit
  if (speed > max_speed) speed = max_speed;
  if (speed < -max_speed) speed = -max_speed;

  return (int)speed;
}

void loop() {
  int raw_x_value = analogRead(x_axis);
  int raw_y_value = analogRead(y_axis);

  int x_speed, y_speed;

  // 1. Interchange X and Y based on the setting
  if (swap_axes) {
    x_speed = calculateSpeed(raw_y_value);
    y_speed = calculateSpeed(raw_x_value);
  } else {
    x_speed = calculateSpeed(raw_x_value);
    y_speed = calculateSpeed(raw_y_value);
  }

  // 2. Invert independently based on the settings
  if (invert_x) {
    x_speed = -x_speed;
  }
  if (invert_y) {
    y_speed = -y_speed;
  }

  Mouse.move(x_speed, y_speed, 0);

  // Left Click Logic
  if (digitalRead(sw_l) == LOW) {
    if (!Mouse.isPressed(MOUSE_LEFT)) Mouse.press(MOUSE_LEFT);
  } else {
    if (Mouse.isPressed(MOUSE_LEFT)) Mouse.release(MOUSE_LEFT);
  }

  // Right Click Logic
  if (digitalRead(sw_r) == LOW) {
    if (!Mouse.isPressed(MOUSE_RIGHT)) Mouse.press(MOUSE_RIGHT);
  } else {
    if (Mouse.isPressed(MOUSE_RIGHT)) Mouse.release(MOUSE_RIGHT);
  }

  delay(10); 
}