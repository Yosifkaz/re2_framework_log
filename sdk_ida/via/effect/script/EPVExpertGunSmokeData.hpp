#pragma once
#include "..\..\vec3.hpp"
#include ".\EPVDataBase.hpp"
#include ".\EPVExpertDataElement.hpp"
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_;
#pragma pack(push, 1)
class via::effect::script::EPVExpertGunSmokeData : public via::effect::script::EPVDataBase {
public:
    class GunSmokeElement : public via::effect::script::EPVExpertDataElement {
    public:
        System::String* TargetID; // 0x50
        System::String* JointName; // 0x58
        via::vec3 Offset; // 0x60
        char pad_7c[0x4];
    }; // Size: 0x80

    class GunSmokeElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
