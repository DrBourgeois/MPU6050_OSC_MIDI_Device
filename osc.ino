void sendDataOSC() {
  //Serial.print("sendOSC");
  AsyncUDPMessage udpMsg;
  OSCMessage oscMsg("/data");

  // the magic happens here:
  oscMsg.add(a.acceleration.x); 
  oscMsg.add(a.acceleration.y);        
  oscMsg.add(a.acceleration.z);
  oscMsg.add(speed);
  // oscMsg.add(g.gyro.x);
  // oscMsg.add(g.gyro.y);
  // oscMsg.add(g.gyro.z); 
 
  oscMsg.send(udpMsg);
  oscMsg.empty();
  udpOut.broadcastTo(udpMsg, networkOutPort);  // sends it too all devices in the network (broadcast)
}
