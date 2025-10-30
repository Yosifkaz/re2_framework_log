#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Collections::Generic::Dictionary_2_chainsaw::NpcFlashlight::EquipType_chainsaw::NpcFlashlight::Equi17267066995932209125;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::NpcFlashlight : public chainsaw::AppBehaviorBase {
public:
    class EquipPreset : public via::clr::ManagedObject {
    public:
        System::String* _ParentJoint; // 0x10
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class EquipType__ {
    }; // Size: 0x0

    class EquipPreset__ {
    }; // Size: 0x0

    class LightType__ {
    }; // Size: 0x0

    class LightType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class EquipType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ActiveLightType; // 0x50
    char pad_54[0x4];
    chainsaw::NpcFlashlight::EquipPreset* _CustomPreset; // 0x58
    System::Collections::Generic::Dictionary_2_chainsaw::NpcFlashlight::EquipType_chainsaw::NpcFlashlight::Equi17267066995932209125* _Presets; // 0x60
    share::PrefabController* _FlashlightPrefab; // 0x68
    share::PrefabController* _EffectiveFlashlightPrefab; // 0x70
}; // Size: 0x78
#pragma pack(pop)
