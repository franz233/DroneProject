#ifndef BLUE_DECORATOR_H_
#define BLUE_DECORATOR_H_

#include "PackageColorDecorator.h"

/**
 * @class BlueDecorator
 * @brief Decorator for packages with blue color.
 */
class BlueDecorator : public PackageColorDecorator {
 public:
    /**
     * @brief Constructor for BlueDecorator.
     * @param package Pointer to the package to decorate.
     */
    BlueDecorator(Package* package);
};

#endif  // BLUE_DECORATOR_H_
