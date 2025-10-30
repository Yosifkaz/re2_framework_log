#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MeleeParamUserData : public chainsaw::AppUserdataBase {
public:
    class MeleeAttackInfo : public via::clr::ManagedObject {
    public:
        uint32_t _Type; // 0x10
        int32_t _ReducePoint; // 0x14
        uint32_t _CriticalRate; // 0x18
    }; // Size: 0x1c

    class MeleeAttackInfo__ {
    }; // Size: 0x0

    class PartsInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _PartsIndex; // 0x10
        via::Range _RemainingValueRate; // 0x14
    }; // Size: 0x2c

    class PartsInfo__ {
    }; // Size: 0x0

    chainsaw::MeleeParamUserData::MeleeAttackInfo__* _AttackTypeInfoTable; // 0x20
    bool _IsControlMeshParts; // 0x28
    char pad_29[0x7];
    chainsaw::MeleeParamUserData::PartsInfo__* _PartsInfos; // 0x30
}; // Size: 0x38
#pragma pack(pop)
