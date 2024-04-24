#include "DroneWeightDecorator.h"

DroneWeightDecorator::DroneWeightDecorator(Drone* d, double w)
    : DroneDecorator(d), weightMax(w) {}

double DroneWeightDecorator::getWeight() const {
  return weightMax;
}
