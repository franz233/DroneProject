#ifndef DRONE_WEIGHT_DECORATOR_H_
#define DRONE_WEIGHT_DECORATOR_H_

#include "DroneDecorator.h"

/**
 * @class DroneWeightDecorator.
 * @brief Decorator for adding weight maximums to drones.
 */
class DroneWeightDecorator : public DroneDecorator {
 private:
  double weightMax = 10;

 public:
  /**
   * @brief Drones initialized as light drones.
   * @param Drone pointer and max weight.
   */
  DroneWeightDecorator(Drone*, double = 10);

  /**
   * @brief Max weight getter.
   */
  double getWeight() const;
};

#endif
