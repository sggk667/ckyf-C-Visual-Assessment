#include "robot.h"

namespace abyss {

// 在这里实现三个我方单位
    class Hero : public Unit 
    {
        Hero(std::string id, std::string name, int hp, int atk)
            : Unit(std::move(id), std::move(name), hp, atk) {}
        bool IsHero() {return true; }
        int power() { return atk_; }
        void OnTurn(BattleContext& ctx);
    }

}  // namespace abyss
