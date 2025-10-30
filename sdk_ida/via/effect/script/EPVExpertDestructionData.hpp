#pragma once
#include "..\..\vec3.hpp"
#include ".\EPVDataBase.hpp"
#include ".\EPVDataElement.hpp"
class System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_;
class System::String;
#pragma pack(push, 1)
class via::effect::script::EPVExpertDestructionData : public via::effect::script::EPVDataBase {
public:
    class DestructionElement : public via::effect::script::EPVDataElement {
    public:
        int32_t RelationType; // 0x50
        char pad_54[0x4];
        System::String* JointName; // 0x58
        via::vec3 Offset; // 0x60
        char pad_7c[0x4];
        via::vec3 Rotation; // 0x80
        char pad_9c[0x4];
    }; // Size: 0xa0

    class DestructionElement__ {
    }; // Size: 0x0

    char pad_50[0x10];
}; // Size: 0x60
#pragma pack(pop)
