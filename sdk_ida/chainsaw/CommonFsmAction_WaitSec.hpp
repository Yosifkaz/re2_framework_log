#pragma once
#include ".\BehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::CommonFsmAction_WaitSec : public chainsaw::BehaviorTreeActionBase {
public:
    float Sec; // 0x20
    float _Cnt; // 0x24
}; // Size: 0x28
#pragma pack(pop)
