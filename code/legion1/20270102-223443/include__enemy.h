// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的敌人类型
    class Monster : public Unit 
    {
        private:
        int quaprotect_;
        public:
        Hero(std::string id, std::string name, int hp, int atk,int quaprotect) ;
        bool IsHero();
        int power();
        void OnTurn(BattleContext& ctx);
    }

}  // namespace abyss

#endif  // ENEMY_H_
