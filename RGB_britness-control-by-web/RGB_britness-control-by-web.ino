#include <ESP8266WiFi.h>
#define green D3
#define red D2
#define blue D1
char ssid[] = "Rekha iPhone";
char pass[] = "Rekha0186";
int greenfl=0;
int redfl=0;
int bluefl=0;
WiFiServer server(80);                                    

void setup() {
  // put your setup code here, to run once:
 
  
  Serial.begin(9600);
  
  Serial.println("Connecting to...");
  Serial.print(ssid);
  WiFi.begin(ssid,pass);
  
  while(WiFi.status() != WL_CONNECTED)
  {
    Serial.print(".");
    delay(500);
  }
  Serial.println("Connected to given network.");
  Serial.println(WiFi.localIP());
  server.begin();
  pinMode(green,OUTPUT);
  pinMode(blue,OUTPUT);
  pinMode(red,OUTPUT);
  
}

void loop() 
{
  WiFiClient client;
  client=server.available();
  //Serial.println(client);

  if(client)
  {
    String request = client.readStringUntil('\n');

    client.flush();
    Serial.println(request);
    if(request.indexOf("r+") != -1)
    {
      
      
      redfl=redfl-64;
      delay(500);
      
    }
    if(request.indexOf("r-") != -1)
    {
      
      
      redfl=redfl+64;
      delay(500);
      
    }
    if(request.indexOf("b+") != -1)
    {
      
      
      bluefl=bluefl-64;
      delay(500);
      
    }    
    if(request.indexOf("b-") != -1)
    {
      
      
      bluefl=bluefl+64;
      delay(500);
      
    }   
    if(request.indexOf("g+") != -1)
    {
      
      
      greenfl=greenfl-64;
      delay(500);
      
    }     
     if(request.indexOf("g-") != -1)
    {
      
      
      greenfl=greenfl+64;
      delay(500);
      
    }    
    analogWrite(blue,bluefl);
    analogWrite(red,redfl);
    analogWrite(green,greenfl);
    
  }
 /* if(greenfl<=0)
  {
    greenfl=-64;
  }
   if(redfl<=0)
  {
    redfl=-64;
  }
   if(bluefl<=0)
  {
    bluefl=-64;
  }
 if(greenfl>=225)
  {
    greenfl=225;
  }  
  if(redfl>=225)
  {
    redfl=225;
  }  
  if(bluefl>=225)
  {
    bluefl=225;
  }  */

client.println("HTTP/1.1 200 ok");
 client.println("content-Type: text/html");
 client.println("");
 client.println("<DOCTYPE html>");
 client.println("<head>LED CONTROL</head>");
client.println("<br>"); 
 client.println("<body>");
 client.println("<a href=\"/r-\"><button style=\"height:50px;width:100px;background-color:red\">-</button></a>");
 client.println("<a href=\"/r+\"><button style=\"height:50px;width:100px;background-color:red\">+</button></a>");
 client.println("<br>");
 client.println("<br>");
 client.println("<a href=\"/b-\"><button style=\"height:50px;width:100px;background-color:blue\">-</button></a>");
 client.println("<a href=\"/b+\"><button style=\"height:50px;width:100px;background-color:blue\">+</button></a>");
 client.println("<br>");
 client.println("<br>");
 client.println("<a href=\"/g-\"><button style=\"height:50px;width:100px;background-color:green\">-</button></a>");
 client.println("<a href=\"/g+\"><button style=\"height:50px;width:100px;background-color:green\">+</button></a>");
 client.println("</body>");
 client.println("</html>");

}
