#include "DroneColdDecorator.h"

DroneColdDecorator::DroneColdDecorator(Drone* d)
    : DroneDecorator(d) {}

bool DroneColdDecorator::getCold() const {
  return cold;
}
