#include "PackageUrgentDecorator.h"

PackageUrgentDecorator::PackageUrgentDecorator(Package* p)
    : PackageDecorator(p) {}

bool PackageUrgentDecorator::getUrgent() const {
  return urgent;
}
