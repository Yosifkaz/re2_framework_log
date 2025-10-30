#pragma once
#include "..\System\Enum.hpp"
#include ".\TimelineEventPuppetBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::render::StrandsBindingResourceHolder;
class via::GameObject;
class System::Int32__;
class via::render::Strands;
class System::String;
class chainsaw::FlagCondition;
class System::Collections::Generic::List_1_chainsaw::TimelineEventPuppetChara::SpecialCostume_;
class via::render::Mesh;
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
class via::render::StrandsResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventPuppetChara : public chainsaw::TimelineEventPuppetBase {
public:
    class PartsOffItem : public chainsaw::AppObjectBase {
    public:
        uint32_t _Key; // 0x10
        char pad_14[0x4];
        System::Int32__* _PartsOffList; // 0x18
    }; // Size: 0x20

    class PartsOffItem__ {
    }; // Size: 0x0

    class PhysicsOffItem : public chainsaw::AppObjectBase {
    public:
        class PhysicsType__ {
        }; // Size: 0x0

        class PhysicsType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        uint32_t _Key; // 0x10
        int32_t _OffPhysicsType; // 0x14
    }; // Size: 0x18

    class PhysicsOffItem__ {
    }; // Size: 0x0

    class SpecialCostume : public via::clr::ManagedObject {
    public:
        System::String* _PresetIDName; // 0x10
        uint32_t _PresetID; // 0x18
        int32_t _CostumeFlag; // 0x1c
    }; // Size: 0x20

    class SpecialCostume__ {
    }; // Size: 0x0

    class CostumePhase__ {
    }; // Size: 0x0

    class AccesoryPhase__ {
    }; // Size: 0x0

    class CostumePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AccesoryPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsLoadedCostume_k__BackingField; // 0x68
    bool _IsLoadedAccessory_k__BackingField; // 0x69
    char pad_6a[0x2];
    int32_t _CharacterKindID; // 0x6c
    System::String* _PresetIDName; // 0x70
    chainsaw::TimelineEventPuppetChara::PartsOffItem__* _PartOffList; // 0x78
    chainsaw::TimelineEventPuppetChara::PhysicsOffItem__* _PhysicsOffList; // 0x80
    bool _IsOnlyEvent; // 0x88
    char pad_89[0x3];
    int32_t _EventID; // 0x8c
    chainsaw::FlagCondition* _DestroyFlag; // 0x90
    System::Collections::Generic::List_1_chainsaw::TimelineEventPuppetChara::SpecialCostume_* _SpecialCostumeList; // 0x98
    uint32_t _PresetID; // 0xa0
    bool _IsAddRef; // 0xa4
    bool _IsRequestLoadCostume; // 0xa5
    bool _IsRequestLoadAccesory; // 0xa6
    char pad_a7[0x1];
    uint32_t _CurrentCostumeId; // 0xa8
    int32_t _CurrentAccesoryId; // 0xac
    int32_t _CostumePhase; // 0xb0
    int32_t _AccesoryPhase; // 0xb4
    via::render::Mesh* _BodyMesh; // 0xb8
    via::render::Mesh* _HeadMesh; // 0xc0
    via::render::Mesh* _HairMesh; // 0xc8
    via::render::Mesh* _AccesoryHairMesh; // 0xd0
    via::render::MeshResourceHolder* _OriginalHairMesh; // 0xd8
    via::render::MeshMaterialResourceHolder* _OriginalHairMeshMaterial; // 0xe0
    via::render::Strands* _RefStrands; // 0xe8
    via::render::MeshMaterialResourceHolder* _OriginalHairStrandsMaterial; // 0xf0
    via::render::StrandsResourceHolder* _OriginalHairStrand; // 0xf8
    via::render::StrandsBindingResourceHolder* _OriginalHairStrandsBinding; // 0x100
    via::GameObject* _AccesoryObject; // 0x108
    bool isInit; // 0x110
    char pad_111[0x7];
}; // Size: 0x118
#pragma pack(pop)
