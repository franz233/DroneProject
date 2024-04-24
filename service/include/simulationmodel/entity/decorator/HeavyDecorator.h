#ifndef HEAVY_DECORATOR_H_
#define HEAVY_DECORATOR_H_

#include "DroneWeightDecorator.h"

/**
 * @class HeavyDecorator.
 * @brief Decorator creating heavy weight drones.
 */
class HeavyDecorator : public DroneWeightDecorator {
 public:
  /**
   * @brief Initialized a heavy drone.
   * @param Drone pointer.
   */
  HeavyDecorator(Drone*);
};

#endif
