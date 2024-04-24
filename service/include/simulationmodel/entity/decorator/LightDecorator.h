#ifndef LIGHT_DECORATOR_H_
#define LIGHT_DECORATOR_H_

#include "DroneWeightDecorator.h"

/**
 * @class LightDecorator.
 * @brief Decorator creating light weight drones.
 */
class LightDecorator : public DroneWeightDecorator {
 public:
  /**
   * @brief Initialized a light drone.
   * @param Drone pointer.
   */
  LightDecorator(Drone*);
};

#endif
