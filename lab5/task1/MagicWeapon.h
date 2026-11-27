#pragma once

#include "Weapon.h"

// Посох и магический кинжал наследуют от Weapon методы работы с весом и уроном.
class MagicWeapon : public Weapon {
private:
    float additionalDamage; // Дополнительный магический урон

public:
    MagicWeapon(std::string name, float damage, float weight,
                WeaponType type, float additionalDamage);
    MagicWeapon();

    float getAdditionalDamage();
};
