#include "enemy.h"

namespace abyss {

// 在这里实现所有敌人类型
         Monster:: Monster(std::string id, std::string name, int hp, int atk)
             : Unit(std::move(id), std::move(name), hp, atk) {} ;
         bool Monster::IsHero() { return false; };
         int Monster::power() { return atk_; };
}  // namespace abyss
