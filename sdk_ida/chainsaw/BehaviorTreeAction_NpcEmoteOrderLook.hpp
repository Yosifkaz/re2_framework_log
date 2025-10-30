#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::NpcControlAreaHolder2;
class System::String;
class chainsaw::NpcEmoteOrderLook;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_NpcEmoteOrderLook : public chainsaw::BehaviorTreeActionBase {
public:
    char pad_20[0x18];
    chainsaw::NpcControlAreaHolder2* _NpcControlAreaHolder2_k__BackingField; // 0x38
    chainsaw::NpcEmoteOrderLook* Order; // 0x40
    System::String* AreaKey; // 0x48
    System::String* LookAtPointKey; // 0x50
}; // Size: 0x58
#pragma pack(pop)
