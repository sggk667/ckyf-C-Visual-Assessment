#include "robot.h"

namespace abyss {

// 在这里实现三个我方单位
        Hero::Hero(std::string id, std::string name, int hp, int atk)
            : Unit(std::move(id), std::move(name), hp, atk) {}
        bool Hero::IsHero() {return true; }
        int Hero::power() { return atk_; }

}  // namespace abyss
