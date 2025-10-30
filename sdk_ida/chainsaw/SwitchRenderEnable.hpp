#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_via::render::RenderTargetOperator_;
class System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_;
class via::render::VolumeOccludee;
#pragma pack(push, 1)
class chainsaw::SwitchRenderEnable : public chainsaw::AppBehaviorBase {
public:
    class ComponentsName__ {
    }; // Size: 0x0

    class ComponentsName : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _SwitchComponents; // 0x50
    char pad_54[0x4];
    chainsaw::CharacterContext* _Context; // 0x58
    System::Collections::Generic::List_1_via::render::RenderTargetOperator_* _RenderTargetOperator; // 0x60
    System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_* _ReLibMarkStampController; // 0x68
    via::render::VolumeOccludee* _VolumeOccludee; // 0x70
    bool _Collected; // 0x78
    bool _Enable; // 0x79
    char pad_7a[0x6];
}; // Size: 0x80
#pragma pack(pop)
