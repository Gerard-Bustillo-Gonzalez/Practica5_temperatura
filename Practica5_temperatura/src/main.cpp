#include <Arduino.h>
#include <DFRobot_DHT20.h>

// Crear el objeto para el sensor
DFRobot_DHT20 dht20;

void setup() {
  Serial.begin(115200);
  Wire.begin();  // Inicializar el bus I2C

  Serial.println("Inicializando sensor...");

  // Intentar iniciar el sensor hasta que tenga éxito
  while (dht20.begin()) {
    Serial.println("Error al inicializar el sensor. Verifica las conexiones.");
    delay(1000);
  }
  Serial.println("Sensor listo!");
}

void loop() {
  // Obtener los datos del sensor
  float temperature = dht20.getTemperature();
  float humidity = dht20.getHumidity();

  // Mostrar los resultados en el monitor serie
  Serial.print("Temperatura: ");
  Serial.print(temperature, 1);
  Serial.print(" °C, Humedad: ");
  Serial.print(humidity * 100, 1);
  Serial.println(" %");

  delay(2000); // Esperar 2 segundos antes de la siguiente lectura
}