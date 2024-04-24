#ifndef DRONE_COLD_DECORATOR_H_
#define DRONE_COLD_DECORATOR_H_

#include "DroneDecorator.h"

/**
 * @class DroneColdDecorator.
 * @brief Decorator for drones that can keep packages cold.
 */
class DroneColdDecorator : public DroneDecorator {
 private:
  bool cold = true;

 public:
  /**
   * @brief Drone initialized as cold safe.
   * @param Drone pointer.
   */
  DroneColdDecorator(Drone*);

  /**
   * @brief Cold getter.
   */
  bool getCold() const;
};

#endif
