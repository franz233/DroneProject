#include "PackageFactory.h"

#include "BlueDecorator.h"
#include "GreenDecorator.h"
#include "RedDecorator.h"
#include "PackageWeightDecorator.h"
#include <cstdlib>
#include <ctime>

IEntity* PackageFactory::createEntity(const JsonObject& entity) {
  std::string type = entity["type"];
  if (type.compare("package") == 0) {
    std::cout << "Package Created" << std::endl;
    Package* p = new Package(entity);
    p = new RedDecorator(new PackageWeightDecorator(p, 100));
    return p;
  }
  return nullptr;
}

