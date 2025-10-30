#pragma once
#include "..\..\Float2.hpp"
#include "..\..\Float3.hpp"
#include "..\..\vec3.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::HashSet_1_System::UInt32_;
class via::render::VolumeDecal;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VolumeDecalContainer::DecalIn13324072580682069907;
class System::Collections::Generic::List_1_via::effect::script::VolumeDecalContainer::DecalInfo_;
class via::effect::script::DecalContainerData;
class System::Collections::Generic::List_1_via::effect::script::VolumeDecalContainer::PreSaveInfo_;
class System::Object;
#pragma pack(push, 1)
class via::effect::script::VolumeDecalContainer : public via::Behavior {
public:
    class PreSaveInfo : public via::clr::ManagedObject {
    public:
        int32_t DecalType; // 0x10
        int32_t Index; // 0x14
        via::render::VolumeDecal* Decal; // 0x18
    }; // Size: 0x20

    class DecalInfo : public via::clr::ManagedObject {
    public:
        int32_t DecalType; // 0x10
        int32_t Index; // 0x14
        char pad_18[0x8];
        via::vec3 Extent; // 0x20
        char pad_3c[0x4];
        via::vec3 Angle; // 0x40
        float DryRatio; // 0x5c
        via::render::VolumeDecal* Decal; // 0x60
        char pad_68[0x8];
    }; // Size: 0x70

    class DecalInfo__ {
    }; // Size: 0x0

    class DecalInfoList : public via::clr::ManagedObject {
    public:
        int32_t OldestIndex; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_via::effect::script::VolumeDecalContainer::DecalInfo_* InfoList; // 0x18
    }; // Size: 0x20

    class DecalInfoList__ {
    }; // Size: 0x0

    class PreSaveInfo__ {
    }; // Size: 0x0

    class DecalSaveData : public via::clr::ManagedObject {
    public:
        via::effect::script::VolumeDecalContainer::DecalInfoList* DecalInfoListOnRoot; // 0x10
    }; // Size: 0x18

    class Drier : public via::Behavior {
    public:
        char pad_48[0x8];
        via::render::VolumeDecal* Decal; // 0x50
        float OriginalOpacity; // 0x58
        via::Float3 OriginalHSV; // 0x5c
        via::effect::script::VolumeDecalContainer::DecalInfo* Info; // 0x78
    }; // Size: 0x80

    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    via::effect::script::DecalContainerData* BloodContainer; // 0x50
    via::effect::script::DecalContainerData* ScarContainer; // 0x58
    via::effect::script::DecalContainerData* WaterContainer; // 0x60
    int32_t DryFrame; // 0x68
    float MinOpacity; // 0x6c
    int32_t MinValue; // 0x70
    char pad_74[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_via::effect::script::VolumeDecalContainer::DecalIn13324072580682069907* SavedDecalsInScene; // 0x78
    via::effect::script::VolumeDecalContainer::DecalInfoList* SavedDecalsOnRoot; // 0x80
    System::Collections::Generic::List_1_via::effect::script::VolumeDecalContainer::PreSaveInfo_* PreSaveInfoList; // 0x88
    System::Collections::Generic::HashSet_1_System::UInt32_* ScenesCheckInvalid; // 0x90
    System::Object* LockObject; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
