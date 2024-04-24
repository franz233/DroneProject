#ifndef PACKAGE_WEIGHT_DECORATOR_H_
#define PACKAGE_WEIGHT_DECORATOR_H_

#include "PackageDecorator.h"

/**
 * @class PackageWeightDecorator.
 * @brief Decorator for adding weight to packages.
 */
class PackageWeightDecorator : public PackageDecorator {
 private:
  double weight = 0;

 public:
  /**
   * @brief Packages initialized as negligible weight.
   * @param Package pointer and package weight.
   */
  PackageWeightDecorator(Package*, double = 0);

  /**
   * @brief Weight getter.
   */
  double getWeight() const;
};

#endif
