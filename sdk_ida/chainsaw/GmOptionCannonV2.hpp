#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOption.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmOptionCannonV2 : public chainsaw::GmOption {
public:
    class OptionParam : public chainsaw::AppObjectBase {
    public:
        via::vec3 TargetPos; // 0x10
        char pad_2c[0x4];
        System::String* ClapperboardKey; // 0x30
        char pad_38[0x8];
    }; // Size: 0x40

    class OptionParam__ {
    }; // Size: 0x0

    float ReloadSec; // 0x50
    float RotateSpeed; // 0x54
    via::Range RotateRange; // 0x58
    char pad_70[0x8];
}; // Size: 0x78
#pragma pack(pop)
