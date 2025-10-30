#pragma once
#include ".\Ch1f8z0HeadUpdaterBase.hpp"
class chainsaw::Accessor_Ch1fdz0BtUserVariables;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1fdz0HeadUpdater : public chainsaw::Ch1f8z0HeadUpdaterBase {
public:
    chainsaw::Accessor_Ch1fdz0BtUserVariables* _BehaviorTreeHub_k__BackingField; // 0x4b0
    float __RunStartTimer_k__BackingField; // 0x4b8
    float __RunIntervalTimer_k__BackingField; // 0x4bc
    bool __ParrySuccess_k__BackingField; // 0x4c0
    char pad_4c1[0x7];
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x4c8
}; // Size: 0x4d0
#pragma pack(pop)
