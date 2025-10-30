#pragma once
#include "..\..\vec3.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\EPVExpertDataElement.hpp"
#include ".\EPVDataBase.hpp"
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_;
class System::Collections::Generic::List_1_via::effect::script::GroupNameParameter_;
#pragma pack(push, 1)
class via::effect::script::EPVExpertFootLandingData : public via::effect::script::EPVDataBase {
public:
    class FootStepElement : public via::effect::script::EPVExpertDataElement {
    public:
        int32_t Type; // 0x50
        int32_t ID; // 0x54
        System::String* JointName; // 0x58
        via::vec3 Offset; // 0x60
        char pad_7c[0x4];
        via::vec3 Rotation; // 0x80
        float SearchTerrainDistance; // 0x9c
        via::vec3 Scale; // 0xa0
        char pad_bc[0x4];
        System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_* ExternParameters; // 0xc0
        System::Collections::Generic::List_1_via::effect::script::GroupNameParameter_* GroupNameParameters; // 0xc8
    }; // Size: 0xd0

    class FootStepElement__ {
    }; // Size: 0x0

    class FootStepType__ {
    }; // Size: 0x0

    class FootLandingRelationType__ {
    }; // Size: 0x0

    class FootStepType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FootLandingRelationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
