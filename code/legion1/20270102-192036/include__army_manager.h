// 军队管理类：所有单位的增删查改
#ifndef ARMY_MANAGER_H_
#define ARMY_MANAGER_H_

#include <memory>
#include <string>
#include <vector>

#include "unit.h"

namespace abyss {

// 在这里声明你的管理类
   class Manager
   {
       public:
       vector<unique_ptr<Unit>> allAlive_;
       Manager(const unique_ptr<Unit>& a);
       
}  // namespace abyss

#endif  // ARMY_MANAGER_H_
