#ifndef PACKAGE_COLOR_DECORATOR_H_
#define PACKAGE_COLOR_DECORATOR_H_

#include "PackageDecorator.h"

/**
 * @class PackageColorDecorator
 * @brief Decorator for packages with color attributes.
 */
class PackageColorDecorator : public PackageDecorator {
 private:
    double hue = 0;
    double saturation = 0;
    double light = 0;

 public:
    /**
     * @brief Constructor for PackageColorDecorator.
     * @param package Pointer to the package to decorate.
     * @param hue Hue component of the color.
     * @param saturation Saturation component of the color.
     * @param light Lightness component of the color.
     */
    PackageColorDecorator(Package* package, double hue = 0,
        double saturation = 0, double light = 0);

    /**
     * @brief Get the color of the decorated package.
     * @return A string representing the color.
     */
    std::string getColor() const;
};

#endif  // PACKAGE_COLOR_DECORATOR_H_
