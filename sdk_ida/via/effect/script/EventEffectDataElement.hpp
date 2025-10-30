#pragma once
#include "..\..\Color.hpp"
#include ".\EPVStandardData.hpp"
#include "..\..\..\System\Enum.hpp"
class via::effect::script::CreatedEffectContainer;
class System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_;
class System::Collections::Generic::List_1_via::effect::ExternParameter_;
#pragma pack(push, 1)
class via::effect::script::EventEffectDataElement : public via::effect::script::EPVStandardData::Element {
public:
    class PlayState__ {
    }; // Size: 0x0

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t State; // 0x130
    float EventPlaySpeed; // 0x134
    via::Color EventColor; // 0x138
    char pad_14c[0x4];
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* ContainerList; // 0x150
    System::Collections::Generic::List_1_via::effect::script::CreatedEffectContainer_* RemovedContainerList; // 0x158
    via::effect::script::CreatedEffectContainer* Container; // 0x160
}; // Size: 0x168
#pragma pack(pop)
