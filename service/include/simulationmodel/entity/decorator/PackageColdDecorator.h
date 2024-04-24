#ifndef PACKAGE_COLD_DECORATOR_H_
#define PACKAGE_COLD_DECORATOR_H_

#include "PackageDecorator.h"

/**
 * @class PackageColdDecorator.
 * @brief Decorator for packages that need to be kept cold.
 */
class PackageColdDecorator : public PackageDecorator {
 private:
  bool cold = true;

 public:
  /**
   * @brief Packages initialized as cold.
   * @param Package pointer.
   */
  PackageColdDecorator(Package*);

  /**
   * @brief Cold getter.
   */
  bool getCold() const;
};

#endif
