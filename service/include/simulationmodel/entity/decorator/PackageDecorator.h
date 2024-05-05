#ifndef PACKAGE_DECORATOR_H_
#define PACKAGE_DECORATOR_H_

#include "IEntityDecorator.h"
#include "Package.h"
#include "Robot.h"

/**
 * @class PackageDecorator
 * @brief Decorator for packages.
 */
class PackageDecorator : public IEntityDecorator<Package> {
 public:
    /**
     * @brief Constructor for PackageDecorator.
     * @param p Pointer to the package to decorate.
     */
    PackageDecorator(Package* p) : IEntityDecorator(p) {}

    /**
     * @brief Get the destination of the package.
     * @return Vector3 representing the destination.
     */
    virtual Vector3 getDestination() const { return sub->getDestination(); }

    /**
     * @brief Get the strategy name of the package.
     * @return The strategy name.
     */
    virtual std::string getStrategyName() const
        { return sub->getStrategyName(); }

    /**
     * @brief Get the owner robot of the package.
     * @return Pointer to the owner robot.
     */
    virtual Robot* getOwner() const { return sub->getOwner(); }

    /**
     * @brief Check if the package requires delivery.
     * @return True if delivery is required, false otherwise.
     */
    virtual bool requiresDelivery() const { return sub->requiresDelivery(); }

    /**
     * @brief Set the strategy name of the package.
     * @param strategyName_ The strategy name to set.
     */
    virtual void setStrategyName(std::string strategyName_) {
        return sub->setStrategyName(strategyName_);
    }

    /**
     * @brief Initialize delivery of the package.
     * @param owner Pointer to the robot initiating delivery.
     */
    virtual void initDelivery(Robot* owner) { return sub->initDelivery(owner); }

    /**
     * @brief Hand off the package to its owner robot.
     */
    virtual void handOff() {
        if (getOwner()) getOwner()->receive(this);
    }
};

#endif  // PACKAGE_DECORATOR_H_
