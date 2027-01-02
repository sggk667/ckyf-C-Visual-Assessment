// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类

class Hero : public Unit 
{
    public:
        Hero(std::string id, std::string name, int hp, int atk)
            : Unit(std::move(id), std::move(name), hp, atk) {}
        bool IsHero() const override { return true; }
            
}

}  // namespace abyss

#endif  // ROBOT_H_
