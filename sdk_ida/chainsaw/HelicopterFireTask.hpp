#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::HelicopterFireTarget;
class System::Collections::Generic::List_1_chainsaw::HelicopterWeaponFireCommand_;
#pragma pack(push, 1)
class chainsaw::HelicopterFireTask : public chainsaw::AppObjectBase {
public:
    chainsaw::HelicopterFireTarget* _FireTarget_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::HelicopterWeaponFireCommand_* _FireCommands_k__BackingField; // 0x18
    float _FireInterval_k__BackingField; // 0x20
    int32_t _FireAmount_k__BackingField; // 0x24
    bool _RequireAimFitAll_k__BackingField; // 0x28
    char pad_29[0x3];
    float _HelicopterSpeedLimit_k__BackingField; // 0x2c
    float _ReticleUpTime_k__BackingField; // 0x30
    int32_t _CurrentFireCount; // 0x34
}; // Size: 0x38
#pragma pack(pop)
