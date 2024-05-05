#ifndef GREEN_DECORATOR_H_
#define GREEN_DECORATOR_H_

#include "PackageColorDecorator.h"

/**
 * @class GreenDecorator
 * @brief Decorator for packages with green color.
 */
class GreenDecorator : public PackageColorDecorator {
 public:
    /**
     * @brief Constructor for GreenDecorator.
     * @param package Pointer to the package to decorate.
     */
    GreenDecorator(Package* package);
};

#endif  // GREEN_DECORATOR_H_
