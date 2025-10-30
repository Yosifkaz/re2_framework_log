#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_ChangeWeapon : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool SeqChangeWeapon; // 0x28
    bool EnableStartChangeWeapon; // 0x29
    char pad_2a[0x2];
    int32_t StartCrEquipWeapon; // 0x2c
    bool startRequestChangeWeapon; // 0x30
    bool EnableEndChangeWeapon; // 0x31
    char pad_32[0x2];
    int32_t EndCrEquipWeapon; // 0x34
    bool endRequestChangeWeapon; // 0x38
    bool SeqChangeHandKnife; // 0x39
    char pad_3a[0x6];
    System::Guid _TrackGuid_k__BackingField; // 0x40
}; // Size: 0x60
#pragma pack(pop)
