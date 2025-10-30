#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ITimelineEventActorItem;
class via::GameObject;
class System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager_;
class System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMeshMaterialController::TargetInfo_;
class System::Collections::Generic::List_1_chainsaw::AppEventConstraintParent_;
#pragma pack(push, 1)
class chainsaw::TimelineEventDefine : public via::clr::ManagedObject {
public:
    class ID__ {
    }; // Size: 0x0

    class BindItem : public via::clr::ManagedObject {
    public:
        chainsaw::ITimelineEventActorItem* _ActorItem_k__BackingField; // 0x10
        via::GameObject* _GameObject_k__BackingField; // 0x18
        System::Collections::Generic::List_1_chainsaw::AppEventConstraintParent_* _LightGroupList_k__BackingField; // 0x20
        System::Collections::Generic::List_1_via::relib::render::behavior::ReLibMeshMaterialController::TargetInfo_* _MeshMaterialControllerList_k__BackingField; // 0x28
        System::Collections::Generic::List_1_via::effect::script::ObjectEffectManager_* _ObjectEffectManagerList_k__BackingField; // 0x30
    }; // Size: 0x38

    class BindItem__ {
    }; // Size: 0x0

    class IDEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class BindTag__ {
    }; // Size: 0x0

    class ID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BindTag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
