#ifndef PACKAGE_URGENT_DECORATOR_H_
#define PACKAGE_URGENT_DECORATOR_H_

#include "PackageDecorator.h"

/**
 * @class PackageUrgentDecorator.
 * @brief Decorator for urgent packages.
 */
class PackageUrgentDecorator : public PackageDecorator {
 private:
  bool urgent = true;

 public:
  /**
   * @brief Packages initialized as urgent.
   * @param Package pointer.
   */
  PackageUrgentDecorator(Package*);

  /**
   * @brief Urgency getter.
   */
  bool getUrgent() const;
};

#endif
