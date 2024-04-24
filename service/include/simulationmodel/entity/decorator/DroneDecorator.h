#ifndef DRONE_DECORATOR_H_
#define DRONE_DECORATOR_H_

#include "IEntityDecorator.h"
#include "Package.h"
#include "Drone.h"

/**
 * @class DroneDecorator
 * @brief Base drone decorator to be used to initialize different drone
 * types.
 */
class DroneDecorator : public IEntityDecorator<Drone> {
 public:
  /**
   * @brief Initialize a drone entity.
   * @param A drone pointer.
   */
  DroneDecorator(Drone* d) : IEntityDecorator(d) {}

  /**
   * @brief Gets the next delivery in the scheduler
   */
  virtual void getNextDelivery() { return sub->getNextDelivery(); }
};

#endif
