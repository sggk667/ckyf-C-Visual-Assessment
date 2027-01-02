#include "army_manager.h"

namespace abyss {

// 在这里实现管理类
    Manager::manger(const unique_ptr<Unit>& a) 
        {
            allAlive_.push_back(a);
        }

}  // namespace abyss
