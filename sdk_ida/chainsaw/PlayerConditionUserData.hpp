#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::PlayerConditionBase;
#pragma pack(push, 1)
class chainsaw::PlayerConditionUserData : public chainsaw::AppUserdataBase {
public:
    class ConditionData : public via::clr::ManagedObject {
    public:
        uint32_t _Key; // 0x10
        char pad_14[0x4];
        chainsaw::PlayerConditionBase* _Condition; // 0x18
    }; // Size: 0x20

    class ConditionData__ {
    }; // Size: 0x0

    chainsaw::PlayerConditionUserData::ConditionData__* _ConditionDatas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
