#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponAdaptiveFeedBackUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        float _Power; // 0x10
        float _Frequency; // 0x14
        via::Range _Range; // 0x18
    }; // Size: 0x30

    chainsaw::WeaponAdaptiveFeedBackUserData::Data* _Left; // 0x20
    chainsaw::WeaponAdaptiveFeedBackUserData::Data* _Right; // 0x28
}; // Size: 0x30
#pragma pack(pop)
