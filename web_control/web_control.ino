#include <ESP8266WiFi.h>
char ssid[] = "Rekha iPhone";
char pass[] = "Rekha0186";
String requst;
WiFiServer server(80);
void setup()
{
  WiFi.begin(ssid,pass);
  Serial.begin(115200);
  Serial.print("conec;ting to_");
  Serial.print(ssid);  //print ssid
  Serial.println(".");
  while(WiFi.status() !=WL_CONNECTED)//get the connected states
  {
    delay(100);
    Serial.println(".");
  }  
  Serial.println("connected");
  delay(4000);
 
  Serial.println(WiFi.localIP()); //get the IP address
   delay(2000);
  server.begin();
  
}
void loop()
{
 WiFiClient client;
 client= server.available();
 Serial.println(client);
 if(client==1)
{
   requst = client.readStringUntil('\n');
   client.flush();
   Serial.println(requst);
 
  if(requst.indexOf("ledoff")!=-1)
  {
    digitalWrite(D4,HIGH);
  }
  if(requst.indexOf("ledon")!=-1)
  {
    digitalWrite(D4,LOW);
  }
}
 client.println("HTTP/1.1 200 ok");
 client.println("content-Type: text/html");
 client.println("");
 client.println("<DOCTYPE html>");
 client.println("<html>");
client.println("<head>aditya</head>");
client.println("<body>");
client.println("<a href=\"/ledon\"><button style=\"height:100px;width:100px;background-color:yellow\">led on</button></a>");
client.println("<a href=\"/ledoff\"><button style=\"height:100px;width:100px;background-color:green\">led off</button></a>");
client.println("</body>");
client.println("</html>");
 }

