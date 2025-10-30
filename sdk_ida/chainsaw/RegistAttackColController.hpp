#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::RegistAttackColController::SettingParam_;
class chainsaw::SequenceTrackUpdater;
class System::Collections::Generic::List_1_via::physics::Colliders_;
class System::String;
class System::Collections::Generic::List_1_via::GameObjectRef_;
#pragma pack(push, 1)
class chainsaw::RegistAttackColController : public chainsaw::AppBehaviorBase {
public:
    class SettingParam : public via::clr::ManagedObject {
    public:
        System::Collections::Generic::List_1_via::physics::Colliders_* _ColList_k__BackingField; // 0x10
        System::String* _KeyName; // 0x18
        uint32_t _KeyNameHash; // 0x20
        char pad_24[0x4];
        System::Collections::Generic::List_1_via::GameObjectRef_* _ObjList; // 0x28
    }; // Size: 0x30

    class SettingParam__ {
    }; // Size: 0x0

    chainsaw::SequenceTrackUpdater* _SequenceTrackUpdater_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::RegistAttackColController::SettingParam_* _Params; // 0x58
}; // Size: 0x60
#pragma pack(pop)
