#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::MotionInfo_;
class System::Collections::Generic::List_1_System::Int32_;
class chainsaw::TimelineEventMotionUserData;
class via::GameObject;
class via::motion::ActorMotion;
class System::String;
class MotionInfo;
class chainsaw::CharacterBodyUpdater;
class via::motion::Motion;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventMotion7075000347409667346;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_System::Collections::Generic::L9359312232001601269;
class share::PrefabController;
class chainsaw::ContextID;
class chainsaw::Context;
class Handle;
class ChildTargetSetting;
class chainsaw::MotionJackSupplier;
class via::motion::MotionFsm2ResourceHolder;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMotionManager::ActorWork_;
class System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventMotion2183888557441016295;
#pragma pack(push, 1)
class chainsaw::TimelineEventMotionManager : public AppSingletonBase {
public:
    class ActorWork : public via::clr::ManagedObject {
    public:
        class __c {
        }; // Size: 0x0

        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _EventID_k__BackingField; // 0x10
        int32_t _CurrentPhase_k__BackingField; // 0x14
        System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::MotionInfo_* _MotionInfoList; // 0x18
        chainsaw::TimelineEventMotionUserData::MotionInfo* _CurrentMotionInfo_k__BackingField; // 0x20
        System::String* _EventCharaName_k__BackingField; // 0x28
        chainsaw::TimelineEventMotionManager::ActorWorkChild__* _Children; // 0x30
        bool _IsFiexdWithScale; // 0x38
        char pad_39[0x7];
        chainsaw::CharacterBodyUpdater* _StoppedBody; // 0x40
        via::motion::Motion* _Motion; // 0x48
        via::motion::ActorMotion* _ActorMotion; // 0x50
        bool _IsEndBeforeMotion; // 0x58
        char pad_59[0x7];
    }; // Size: 0x60

    class ActorWork__ {
    }; // Size: 0x0

    class MotionDataWork : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Request__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class Request : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::GameObject* _Object; // 0x10
        share::PrefabController* _Controller; // 0x18
        int32_t _Phase; // 0x20
        int32_t _Request; // 0x24
        bool _RequestInstance; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class MotionDataWork__ {
    }; // Size: 0x0

    class ActorWorkContextID : public chainsaw::TimelineEventMotionManager::ActorWork {
    public:
        class __c {
        }; // Size: 0x0

        chainsaw::ContextID* _ManagerID; // 0x60
        chainsaw::ContextID* _ContextID; // 0x68
        chainsaw::Context* _CurrentContext; // 0x70
        chainsaw::MotionJackSupplier::Handle* _Handle; // 0x78
        bool _IsMirrorSymmetry; // 0x80
        char pad_81[0x3];
        int32_t _LayerIndex; // 0x84
        bool _IsTryingOccupy; // 0x88
        bool _IsSleep; // 0x89
        char pad_8a[0x6];
        chainsaw::CharacterBodyUpdater* _Body; // 0x90
        bool _IsForceJack; // 0x98
        bool _IsLockingTarget; // 0x99
        char pad_9a[0x6];
    }; // Size: 0xa0

    class ActorWorkGameObjectRef : public chainsaw::TimelineEventMotionManager::ActorWork {
    public:
        via::GameObjectRef _GameObjectRef; // 0x60
    }; // Size: 0x90

    class ActorWorkChild : public chainsaw::AppObjectBase {
    public:
        int32_t _TargetLayerIndex; // 0x10
        char pad_14[0x4];
        chainsaw::TimelineEventMotionUserData::ChildTargetSetting* _TargetSetting; // 0x18
        via::GameObject* _TargetObject; // 0x20
        via::motion::Motion* _Motion; // 0x28
    }; // Size: 0x30

    class ActorWorkChild__ {
    }; // Size: 0x0

    class ActorWork____ {
    }; // Size: 0x0

    class SaveData : public share::SaveDataBase {
    public:
        System::Collections::Generic::List_1_System::Int32_* Done; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::TimelineEventMotionUserData* data; // 0x10
    }; // Size: 0x18

    chainsaw::MotionJackSupplier* _Supplier_k__BackingField; // 0x10
    via::motion::MotionFsm2ResourceHolder* _Fsm_k__BackingField; // 0x18
    System::Collections::Generic::List_1_chainsaw::TimelineEventMotionManager::ActorWork_* _ActorWorkList; // 0x20
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventMotion7075000347409667346* _MotionDataWorkDict; // 0x28
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_chainsaw::TimelineEventMotion2183888557441016295* _MotionUserDataDict; // 0x30
    System::Collections::Generic::List_1_System::Int32_* _HasDone; // 0x38
    System::Collections::Generic::Dictionary_2_chainsaw::TimelineEventDefine::ID_System::Collections::Generic::L9359312232001601269* _SyncDict; // 0x40
}; // Size: 0x48
#pragma pack(pop)
