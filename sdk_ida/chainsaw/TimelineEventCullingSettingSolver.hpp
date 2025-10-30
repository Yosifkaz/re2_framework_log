#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::IList_1_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class share::MutexObject;
class chainsaw::TimelineEventCullingSetting;
class System::Collections::Generic::IList_1__0_;
class via::Folder;
class System::Collections::Generic::IList_1_chainsaw::StageID_;
class System::Collections::Generic::IList_1_chainsaw::CullingTargetBase_;
#pragma pack(push, 1)
class chainsaw::TimelineEventCullingSettingSolver : public chainsaw::AppObjectBase {
public:
    class CoroutineList_1__T__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture10440306628758505004 {
                public:
                    share::MutexObject* _LockObject; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class CoroutineList_1_chainsaw {
    public:
        class StageID_ {
        public:
            char pad_0[0x10];
            int32_t _Index; // 0x10
            int32_t _IndexSpeed; // 0x14
            System::Collections::Generic::IList_1_chainsaw::StageID_* _Item; // 0x18
            share::MutexObject* _LockObject; // 0x20
        }; // Size: 0x28

        class CullingTargetBase_ {
        public:
            char pad_0[0x10];
            int32_t _Index; // 0x10
            int32_t _IndexSpeed; // 0x14
            System::Collections::Generic::IList_1_chainsaw::CullingTargetBase_* _Item; // 0x18
            share::MutexObject* _LockObject; // 0x20
        }; // Size: 0x28

    }; // Size: 0x0

    class EnvSceneListController : public chainsaw::AppObjectBase {
    public:
        char pad_10[0x18];
        bool _IsHideMode; // 0x28
        char pad_29[0x7];
        via::Folder* _EnvironmentsScene; // 0x30
        System::Collections::Generic::List_1_chainsaw::StageID_* _HidedStages; // 0x38
    }; // Size: 0x40

    class CoroutineList_1_System {
    public:
        class Int32_ {
        public:
            char pad_0[0x10];
            int32_t _Index; // 0x10
            int32_t _IndexSpeed; // 0x14
            System::Collections::Generic::IList_1_System::Int32_* _Item; // 0x18
            share::MutexObject* _LockObject; // 0x20
        }; // Size: 0x28

    }; // Size: 0x0

    class TargetListControllerBase : public chainsaw::AppObjectBase {
    public:
        char pad_10[0x18];
        chainsaw::TimelineEventCullingSetting* _Setting_k__BackingField; // 0x28
    }; // Size: 0x30

    class AppearTargetListController : public chainsaw::TimelineEventCullingSettingSolver::TargetListControllerBase {
    }; // Size: 0x30

    class HideTargetListController : public chainsaw::TimelineEventCullingSettingSolver::TargetListControllerBase {
    }; // Size: 0x30

    class OnEndTargetListController : public chainsaw::AppObjectBase {
        char pad_10[0x18];
    }; // Size: 0x28

    class CoroutineList_1__0_ {
    public:
        share::MutexObject* _LockObject; // 0x0
    }; // Size: 0x8

    chainsaw::TimelineEventCullingSetting* _Setting; // 0x10
    chainsaw::TimelineEventCullingSettingSolver::EnvSceneListController* _EnvScene; // 0x18
    chainsaw::TimelineEventCullingSettingSolver::AppearTargetListController* _AppearTargetController; // 0x20
    chainsaw::TimelineEventCullingSettingSolver::HideTargetListController* _HideTargetController; // 0x28
    chainsaw::TimelineEventCullingSettingSolver::OnEndTargetListController* _OnEndTargetController; // 0x30
    bool _IsCutChangeFrame; // 0x38
    bool _IsSomeFrameFromLast; // 0x39
    bool _IsSomeFrameFromLastFrame; // 0x3a
    bool _IsEnded; // 0x3b
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
