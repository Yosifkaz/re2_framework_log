#pragma once
#include "..\..\..\System\Nullable_1_chainsaw\character\BodyPartsSide_.hpp"
#include "..\..\..\System\Nullable_1_System\Boolean_.hpp"
#include "..\..\..\System\Nullable_1_System\UInt32_.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch4faz1::Ch4faz1AddDamageMotionSettings : public chainsaw::AppObjectBase {
public:
    class InterpSettings : public chainsaw::AppObjectBase {
    public:
        float _Frame; // 0x10
        int32_t _Mode; // 0x14
        int32_t _Curve; // 0x18
    }; // Size: 0x1c

    class Settings : public chainsaw::AppObjectBase {
    public:
        bool _Enabled; // 0x10
        char pad_11[0x3];
        int32_t _PartsCategory; // 0x14
        System::Nullable_1_chainsaw::character::BodyPartsSide_ _PartsSide; // 0x18
        char pad_30[0x8];
        chainsaw::character::ch4faz1::Ch4faz1AddDamageMotionSettings::InterpSettings* _InterpSettings; // 0x38
        char pad_40[0x4];
    }; // Size: 0x44

    class Settings__ {
    }; // Size: 0x0

    chainsaw::character::ch4faz1::Ch4faz1AddDamageMotionSettings::Settings__* _Settings; // 0x10
    chainsaw::character::ch4faz1::Ch4faz1AddDamageMotionSettings::InterpSettings* _EmptyInterpSettings; // 0x18
}; // Size: 0x20
#pragma pack(pop)
