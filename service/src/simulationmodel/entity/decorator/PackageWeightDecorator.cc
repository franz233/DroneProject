#include "PackageWeightDecorator.h"

PackageWeightDecorator::PackageWeightDecorator(Package* p, double w)
    : PackageDecorator(p), weight(w) {}

double PackageWeightDecorator::getWeight() const {
  return weight;
}
