#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::ViewingField;
class chainsaw::AimAssistTargetInfo;
class chainsaw::PlayerAimAssistTargetSelector;
class chainsaw::NoticePoint;
class System::Collections::Generic::List_1_chainsaw::AimAssistTargetInfo_;
class System::Collections::Generic::List_1_chainsaw::NoticePoint_;
class chainsaw::AsyncCastRay__;
class chainsaw::AsyncCastRay;
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerCameraController;
class chainsaw::VehicleCameraController;
#pragma pack(push, 1)
class chainsaw::PlayerAimAssistTargetSelector : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerAimAssistTargetSelector* __4__this; // 0x10
        chainsaw::ViewingField* View; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerAimAssistTargetSelector* __4__this; // 0x10
        chainsaw::ViewingField* View; // 0x18
    }; // Size: 0x20

    System::Collections::Generic::List_1_chainsaw::AimAssistTargetInfo_* _InViewTargetListArray_k__BackingField; // 0x50
    chainsaw::AsyncCastRay__* _TargetCastRayList_k__BackingField; // 0x58
    chainsaw::AimAssistTargetInfo* _AssistTarget_k__BackingField; // 0x60
    System::Collections::Generic::List_1_chainsaw::NoticePoint_* _TargetNoticePointArray_k__BackingField; // 0x68
    chainsaw::ViewingField* _AssistViewingField_k__BackingField; // 0x70
    chainsaw::NoticePoint* _AssistPoint_k__BackingField; // 0x78
    chainsaw::AsyncCastRay* AssistPointCastRay; // 0x80
    chainsaw::PlayerHeadUpdater* _PlayerHead; // 0x88
    chainsaw::PlayerCameraController* _PlayerCamera; // 0x90
    chainsaw::VehicleCameraController* _VehicleCamera; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
