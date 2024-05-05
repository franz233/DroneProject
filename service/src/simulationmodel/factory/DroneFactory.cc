#include "DroneFactory.h"
#include "DroneWeightDecorator.h"
#include "LightDecorator.h"
#include "MediumDecorator.h"
#include "HeavyDecorator.h"

IEntity* DroneFactory::createEntity(const JsonObject& entity) {
  std::string type = entity["type"];
  if (type.compare("drone") == 0) {
    std::cout << "Drone Created" << std::endl;
    Drone* p = new Drone(entity);
    p = new LightDecorator(new DroneWeightDecorator(p));
    return p;
  }
  return nullptr;
}
