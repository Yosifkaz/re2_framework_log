#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\Ch1d2z0BehaviorTreeAction_MFSM_NavigationBase.hpp"
class chainsaw::Ch1d2z0SpawnParam;
class chainsaw::Ch1d2z0Context;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_Retreat : public chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_NavigationBase {
public:
    class NavigationCheckInfo : public via::clr::ManagedObject {
    public:
        int32_t _Index_k__BackingField; // 0x10
        char pad_14[0xc];
        via::vec3 _TargetPosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        System::Nullable_1_via::vec3_ _AvoidPosition_NPC_k__BackingField; // 0x40
    }; // Size: 0x7c

    char pad_6c[0x4];
    chainsaw::Ch1d2z0BehaviorTreeAction_MFSM_Retreat::NavigationCheckInfo* _NaviCheckInfo_k__BackingField; // 0x70
    System::Collections::Generic::List_1_System::Int32_* _IgnoreIndexes_k__BackingField; // 0x78
    uint32_t _CurrentAction_k__BackingField; // 0x80
    bool _IsSuspended_k__BackingField; // 0x84
    char pad_85[0x3];
}; // Size: 0x88
#pragma pack(pop)
