#include "byte_buffer.h"

void setup() {
  Serial.begin(115200);
  ByteBuffer buffer(10);
  buffer[0] = 0xFF;
  buffer.set_length(1);
  Serial.println((int)buffer[0], 16);
  Serial.println(buffer.length());
  Serial.println(buffer.capacity());
}

void loop() {
}