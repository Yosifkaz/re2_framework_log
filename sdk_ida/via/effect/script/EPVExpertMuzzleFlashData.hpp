#pragma once
#include "..\..\vec3.hpp"
#include ".\EPVDataBase.hpp"
#include ".\EPVExpertDataElement.hpp"
class System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_;
class System::String;
#pragma pack(push, 1)
class via::effect::script::EPVExpertMuzzleFlashData : public via::effect::script::EPVDataBase {
public:
    class MuzzleFlashElement : public via::effect::script::EPVExpertDataElement {
    public:
        System::String* TargetID; // 0x50
        System::String* JointName; // 0x58
        via::vec3 Offset; // 0x60
        char pad_7c[0x4];
    }; // Size: 0x80

    class MuzzleFlashElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
