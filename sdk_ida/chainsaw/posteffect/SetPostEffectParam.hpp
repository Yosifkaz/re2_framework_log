#pragma once
#include "..\..\via\GameObjectRef.hpp"
#include "..\..\System\Enum.hpp"
#include "..\AppBehaviorBase.hpp"
class via::GameObject;
class System::Collections::Generic::Dictionary_2_System::Type_chainsaw::posteffect::FilterSettingRoot_;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::posteffect::SetPostEffectParam : public chainsaw::AppBehaviorBase {
public:
    class SettingMode__ {
    }; // Size: 0x0

    class UseParamBitFlags__ {
    }; // Size: 0x0

    class OverrideParamFlagIndex__ {
    }; // Size: 0x0

    class SettingMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OverrideParamFlagIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class UseParamBitFlags : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _Owner; // 0x50
    int32_t _Mode; // 0x58
    char pad_5c[0x4];
    via::GameObjectRef _PresetTarget; // 0x60
    System::Collections::Generic::Dictionary_2_System::Type_chainsaw::posteffect::FilterSettingRoot_* _FilterSettingDict; // 0x90
}; // Size: 0x98
#pragma pack(pop)
