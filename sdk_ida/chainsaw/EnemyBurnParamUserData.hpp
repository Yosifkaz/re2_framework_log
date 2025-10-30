#pragma once
#include "..\via\Uint2.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyBurnParamUserData : public chainsaw::AppUserdataBase {
public:
    class BurnBodyPartsInfo : public via::clr::ManagedObject {
    public:
        int32_t Parts; // 0x10
        int32_t PartsSide; // 0x14
        bool IsCoreParts; // 0x18
        char pad_19[0x3];
    }; // Size: 0x1c

    class BurnBodyPartsInfo__ {
    }; // Size: 0x0

    class BurnEffectSetting : public via::clr::ManagedObject {
    public:
        uint32_t EffectGroupKey; // 0x10
        char pad_14[0x4];
        System::String* EffectGroupName; // 0x18
        chainsaw::EnemyBurnParamUserData::BurnBodyPartsInfo__* BodyPartsList; // 0x20
    }; // Size: 0x28

    class BurnEffectSetting__ {
    }; // Size: 0x0

    float _BurnBorder; // 0x20
    float _BurnupBorder; // 0x24
    float _BurnLevelMax; // 0x28
    float _BeginReactionBurnLevel; // 0x2c
    float _StopReactionBurnLevel; // 0x30
    float _SubsidePower; // 0x34
    float _SubsidePower_Burn; // 0x38
    float _SubsidePower_Burnup; // 0x3c
    float _SubsideStartSec; // 0x40
    via::Uint2 _BurnEffectID; // 0x44
    char pad_5c[0x8];
}; // Size: 0x64
#pragma pack(pop)
