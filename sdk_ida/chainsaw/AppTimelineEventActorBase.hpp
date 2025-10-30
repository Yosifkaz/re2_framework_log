#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\TimelineEventActorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class System::Action;
class via::motion::ActorMotion;
class via::GameObject;
class ActorItem;
class via::motion::Motion;
class chainsaw::PlayerHeadUpdater;
class via::physics::CharacterController;
class chainsaw::EnemyHeadUpdater;
class BindItem;
class chainsaw::ContextID;
class chainsaw::TimelineEventResetSimulation;
class chainsaw::CharacterBodyUpdater;
class chainsaw::TimelineEventMeshChanger;
class via::render::Strands;
class chainsaw::ITimelineEventActorSpecialProcessing;
#pragma pack(push, 1)
class chainsaw::AppTimelineEventActorBase : public chainsaw::TimelineEventActorBase {
public:
    class BlendTimelineMotion : public via::clr::ManagedObject {
    public:
        float _BlendFrame; // 0x10
        float _CurrentBlendFrame; // 0x14
        char pad_18[0x8];
        via::vec3 _InitPosition; // 0x20
        char pad_3c[0x4];
        bool _IsBlend; // 0x40
        char pad_41[0x7];
        System::Action* _EndAction; // 0x48
        int32_t _RootIndex; // 0x50
        char pad_54[0x4];
        chainsaw::TimelineEventDynamicResourceData::ActorItem* _ActorItem; // 0x58
        via::motion::ActorMotion* _ActorMotion; // 0x60
        via::motion::Motion* _Motion; // 0x68
    }; // Size: 0x70

    class AdjustPositionAfterEvent : public via::clr::ManagedObject {
    public:
        via::GameObject* _Object; // 0x10
        chainsaw::TimelineEventDynamicResourceData::ActorItem* _ActorItem; // 0x18
        via::physics::CharacterController* _Chara; // 0x20
        float _UnoccupyFrame; // 0x28
        float _UnoccupyCurrentFrame; // 0x2c
        via::vec3 _UnoccupyOriginalPosition; // 0x30
        char pad_4c[0x4];
        System::Action* _EndAction; // 0x50
        bool _IsAdjusting; // 0x58
        char pad_59[0x7];
    }; // Size: 0x60

    class EquipmentController : public via::clr::ManagedObject {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::TimelineEventDynamicResourceData::ActorItem* _item; // 0x10
        int32_t _Phase; // 0x18
        char pad_1c[0x4];
        chainsaw::PlayerHeadUpdater* _Player; // 0x20
        chainsaw::EnemyHeadUpdater* _Enemy; // 0x28
    }; // Size: 0x30

    class EventMotionLayer__ {
    }; // Size: 0x0

    class EventMotionLayer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::TimelineEventDefine::BindItem* _Item; // 0x50
    chainsaw::TimelineEventDynamicResourceData::ActorItem* _ActorItem; // 0x58
    int32_t _EventID; // 0x60
    char pad_64[0x4];
    chainsaw::ContextID* _ContextID; // 0x68
    via::physics::CharacterController* _CharacterController; // 0x70
    via::motion::Motion* _Motion; // 0x78
    via::motion::ActorMotion* _ActorMotion; // 0x80
    chainsaw::TimelineEventResetSimulation* _ResetSimulation; // 0x88
    chainsaw::CharacterBodyUpdater* _Chara; // 0x90
    chainsaw::TimelineEventMeshChanger* _MeshChanger; // 0x98
    bool _IsPlaying; // 0xa0
    bool _IsUnbindInSeamlessOut; // 0xa1
    bool _IsAdjustStart; // 0xa2
    bool _IsRequestEmptyMotionForAfterEventMotion; // 0xa3
    bool _IsRequestClearMotion; // 0xa4
    char pad_a5[0x3];
    int32_t _TimelineEventMotionEventID; // 0xa8
    char pad_ac[0x4];
    chainsaw::ITimelineEventActorSpecialProcessing* _SpeccialInterface; // 0xb0
    chainsaw::AppTimelineEventActorBase::BlendTimelineMotion* _BlendTimelineMotion; // 0xb8
    chainsaw::AppTimelineEventActorBase::AdjustPositionAfterEvent* _AdjustPositionAfterEvent; // 0xc0
    chainsaw::AppTimelineEventActorBase::EquipmentController* _EquipmentController; // 0xc8
    int32_t _TargetMotionLayerNo; // 0xd0
    int32_t _TargetBeforeMotionLayerNo; // 0xd4
    bool IsEndSetupLayerNo; // 0xd8
    bool _IsReservedEquipmentEnd; // 0xd9
    char pad_da[0x2];
    int32_t _StrandLockRno; // 0xdc
    via::render::Strands* _RefStrands; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
