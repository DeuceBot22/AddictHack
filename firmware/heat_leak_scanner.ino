#include <Wire.h>
#include <Adafruit_MLX90614.h>  // Install via Library Manager: Adafruit MLX90614

Adafruit_MLX90614 mlx = Adafruit_MLX90614();

void setup() {
  Serial.begin(9600);
  Wire.begin();
  mlx.begin();  // Init sensor
  Serial.println("Addict Hack Thermal Scanner Ready – From rock-bottom to retrofit.");
  Serial.println("Point at attic spots – leaks show >10°C delta.");
}

void loop() {
  float ambient = mlx.readAmbientTempC();  // Room/attic air temp
  float object = mlx.readObjectTempC();    // Surface temp (wall/insulation)
  
  if (isnan(ambient) || isnan(object)) {
    Serial.println("Sensor error – check wiring.");
    delay(1000);
    return;
  }
  
  float delta = object - ambient;  // Heat loss indicator
  Serial.print("Ambient: "); Serial.print(ambient); Serial.print("°C | Surface: "); Serial.print(object); Serial.print("°C | Delta: "); Serial.print(delta); Serial.println("°C");
  
  if (delta > 10) {  // Threshold for leak alert
    Serial.println("*** HEAT LEAK DETECTED *** – Check insulation here.");
  } else if (delta < -10) {
    Serial.println("*** COLD SPOT *** – Potential moisture/poor seal.");
  }
  
  delay(2000);  // Scan every 2s – adjust for speed
}
