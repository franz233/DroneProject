#ifndef ENTITY_DECORATOR_H_
#define ENTITY_DECORATOR_H_

#include <concepts>

#include "IEntity.h"

/**
 * @class IEntityDecorator
 * @brief Decorator template for entities derived from IEntity.
 */
template <std::derived_from<IEntity> T = IEntity>
class IEntityDecorator : public T {
 public:
    /**
     * @brief Constructor for IEntityDecorator.
     * @param e Pointer to the entity to decorate.
     */
    IEntityDecorator(T* e) : T(e->getDetails()), sub(e) {}

    /**
     * @brief Destructor for IEntityDecorator.
     * Deletes the decorated entity if it exists.
     */
    virtual ~IEntityDecorator() {
        if (sub) delete sub;
    }

    /**
     * @brief Link the entity to a simulation model.
     * @param model Pointer to the simulation model.
     */
    virtual void linkModel(SimulationModel* model) {
        return sub->linkModel(model);
    }

    /**
     * @brief Get the ID of the entity.
     * @return ID of the entity.
     */
    virtual int getId() const { return sub->getId(); }

    /**
     * @brief Get the position of the entity.
     * @return Vector3 representing the position.
     */
    virtual Vector3 getPosition() const { return sub->getPosition(); }

    /**
     * @brief Get the direction of the entity.
     * @return Vector3 representing the direction.
     */
    virtual Vector3 getDirection() const { return sub->getDirection(); }

    /**
     * @brief Get the details of the entity.
     * @return JsonObject containing the details.
     */
    virtual const JsonObject& getDetails() const { return sub->getDetails(); }

    /**
     * @brief Get the color of the entity.
     * @return The color of the entity.
     */
    virtual std::string getColor() const { return sub->getColor(); }

    /**
     * @brief Get the name of the entity.
     * @return The name of the entity.
     */
    virtual std::string getName() const { return sub->getName(); }

    /**
     * @brief Get the speed of the entity.
     * @return The speed of the entity.
     */
    virtual double getSpeed() const { return sub->getSpeed(); }

    /**
     * @brief Set the position of the entity.
     * @param pos_ The position to set.
     */
    virtual void setPosition(Vector3 pos_) { return sub->setPosition(pos_); }

    /**
     * @brief Set the direction of the entity.
     * @param dir_ The direction to set.
     */
    virtual void setDirection(Vector3 dir_) { return sub->setDirection(dir_); }

    /**
     * @brief Set the color of the entity.
     * @param col_ The color to set.
     */
    virtual void setColor(std::string col_) { return sub->setColor(col_); }

    /**
     * @brief Rotate the entity by a given angle.
     * @param angle The angle to rotate by.
     */
    virtual void rotate(double angle) { return sub->rotate(angle); }

    /**
     * @brief Update the entity for a given time step.
     * @param dt The time step to update by.
     */
    virtual void update(double dt) { return sub->update(dt); }

 protected:
    T* sub = nullptr;
};

#endif  // ENTITY_DECORATOR_H_
