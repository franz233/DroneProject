#ifndef RED_DECORATOR_H_
#define RED_DECORATOR_H_

#include "PackageColorDecorator.h"

/**
 * @class RedDecorator
 * @brief Decorator for packages with red color.
 */
class RedDecorator : public PackageColorDecorator {
 public:
    /**
     * @brief Constructor for RedDecorator.
     * @param package Pointer to the package to decorate.
     */
    RedDecorator(Package* package);
};

#endif  // RED_DECORATOR_H_
