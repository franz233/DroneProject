#ifndef MEDIUM_DECORATOR_H_
#define MEDIUM_DECORATOR_H_

#include "DroneWeightDecorator.h"

/**
 * @class MediumDecorator.
 * @brief Decorator creating medium weight drones.
 */
class MediumDecorator : public DroneWeightDecorator {
 public:
  /**
   * @brief Initialized a medium drone.
   * @param Drone pointer.
   */
  MediumDecorator(Drone*);
};

#endif
