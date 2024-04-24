#include "PackageColdDecorator.h"

PackageColdDecorator::PackageColdDecorator(Package* p)
    : PackageDecorator(p) {}

bool PackageColdDecorator::getCold() const {
  return cold;
}
