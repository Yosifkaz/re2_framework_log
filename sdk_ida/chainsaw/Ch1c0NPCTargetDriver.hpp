#pragma once
#include ".\CharacterHeadDriver.hpp"
class chainsaw::Ch1c0BodyUpdaterCommon;
class chainsaw::Ch1c0HeadUpdaterCommon;
class System::Action;
class chainsaw::FlagConditionStrict;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1c0NPCTargetDriver : public chainsaw::CharacterHeadDriver {
public:
    chainsaw::Ch1c0HeadUpdaterCommon* __Ch1c0Head_k__BackingField; // 0x38
    chainsaw::Ch1c0BodyUpdaterCommon* __Ch1c0Body_k__BackingField; // 0x40
    via::GameObject* _TargetGameObj; // 0x48
    float _TargetTimer; // 0x50
    char pad_54[0x4];
    chainsaw::FlagConditionStrict* _ForceTargetCancelFlagCondition; // 0x58
    System::Action* OnTargetEnd; // 0x60
    System::Action* OnForceTargetEnd; // 0x68
}; // Size: 0x70
#pragma pack(pop)
