#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1c0WeaponGunUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_EnableWeaponParts : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class PartsEnableData : public chainsaw::AppObjectBase {
    public:
        int32_t _Index; // 0x10
        bool _Enable; // 0x14
        char pad_15[0x3];
    }; // Size: 0x18

    class PartsEnableData__ {
    }; // Size: 0x0

    class SetTyming__ {
    }; // Size: 0x0

    class SetTyming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Tyming; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0z0BehaviorTreeAction_EnableWeaponParts::PartsEnableData__* _EnableFlags; // 0x30
    chainsaw::Ch1c0WeaponGunUpdater* _WeaponUpdater; // 0x38
    System::Guid _TrackTaskID; // 0x40
}; // Size: 0x60
#pragma pack(pop)
