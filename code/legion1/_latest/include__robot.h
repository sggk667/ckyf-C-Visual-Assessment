// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类
    class Hero : public Unit 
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

#endif  // ROBOT_H_
