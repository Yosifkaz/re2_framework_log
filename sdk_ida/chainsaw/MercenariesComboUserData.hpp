#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\RangeI.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MercenariesComboUserData : public chainsaw::AppUserdataBase {
public:
    class ComboAcceptionTimeParam : public chainsaw::AppObjectBase {
    public:
        class TimePerComboRangeParam : public chainsaw::AppObjectBase {
        public:
            via::RangeI ComboRange; // 0x10
        }; // Size: 0x28

        class TimePerComboRangeParam__ {
        }; // Size: 0x0

        float DefaultTime; // 0x10
        char pad_14[0x4];
        chainsaw::MercenariesComboUserData::ComboAcceptionTimeParam::TimePerComboRangeParam__* TimePerComboRangeParams; // 0x18
    }; // Size: 0x20

    chainsaw::MercenariesComboUserData::ComboAcceptionTimeParam* ComboAcceptionTime; // 0x20
}; // Size: 0x28
#pragma pack(pop)
