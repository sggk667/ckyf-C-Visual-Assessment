// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的敌人类型
    class Monster : public Unit 
    {
        public:
        Monster(std::string id, std::string name, int hp, int atk);
        bool IsHero();
        int power() { return atk_; }
        void OnTurn(BattleContext& ctx);
    }


}  // namespace abyss

#endif  // ENEMY_H_
