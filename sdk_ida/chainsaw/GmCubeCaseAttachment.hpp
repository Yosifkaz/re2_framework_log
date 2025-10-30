#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ClapperboardSettings;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID;
class chainsaw::SoundContainerApp;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmCubeCaseAttachment;
class chainsaw::GmCubeCaseAttachmentUserdata;
class System::String;
class chainsaw::GmCubeCaseAttachmentCorrectParam;
class System::Collections::Generic::List_1_System::Action_;
class chainsaw::MotionJackSupplier;
class via::motion::Motion;
class chainsaw::CharacterContext;
class via::physics::Colliders;
class chainsaw::GmCubeCase;
#pragma pack(push, 1)
class chainsaw::GmCubeCaseAttachment : public chainsaw::GmOMUnitBase {
public:
    class CubeSurface : public chainsaw::AppObjectBase {
    public:
        int32_t Surface; // 0x10
    }; // Size: 0x14

    class CubeCluster : public chainsaw::AppObjectBase {
    public:
        class RotateType__ {
        }; // Size: 0x0

        class ValueType__ {
        }; // Size: 0x0

        class RotateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class ValueType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::GmCubeCaseAttachment::CubeSurface* _TopSurface; // 0x10
        chainsaw::GmCubeCaseAttachment::CubeSurface* _BottomSurface; // 0x18
        chainsaw::GmCubeCaseAttachment::CubeSurface* _NearSurface; // 0x20
        chainsaw::GmCubeCaseAttachment::CubeSurface* _BackSurface; // 0x28
        chainsaw::GmCubeCaseAttachment::CubeSurface* _LeftSurface; // 0x30
        chainsaw::GmCubeCaseAttachment::CubeSurface* _RightSurface; // 0x38
    }; // Size: 0x40

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass62_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCubeCaseAttachment* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass63_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCubeCaseAttachment* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class CubePhase__ {
    }; // Size: 0x0

    class SelectPhase__ {
    }; // Size: 0x0

    class SurfaceType__ {
    }; // Size: 0x0

    class CubePhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SelectPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SurfaceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmCubeCaseAttachmentUserdata* UserData; // 0x90
    via::GameObjectRef GimmickLight; // 0x98
    char pad_c8[0x8];
    via::vec3 _RotationValue; // 0xd0
    char pad_ec[0x4];
    chainsaw::GmCubeCaseAttachmentCorrectParam* _CorrectParam; // 0xf0
    chainsaw::GmCubeCaseAttachmentCorrectParam* _SubCorrectParam; // 0xf8
    int32_t _CorrectBackSurface; // 0x100
    int32_t _CorrectTopSurface; // 0x104
    int32_t _RotationEaseType; // 0x108
    float _RotationTime; // 0x10c
    float _MoveTimeCounter; // 0x110
    char pad_114[0x4];
    via::GameObject* _GimmickLight; // 0x118
    float _PullTimer; // 0x120
    bool _PullTimerStart; // 0x124
    char pad_125[0x3];
    via::GameObject* _Cube; // 0x128
    via::GameObject* _PreviewCube; // 0x130
    chainsaw::PortrayalSettings* _Port; // 0x138
    via::motion::Motion* _Motion; // 0x140
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x148
    chainsaw::ClapperboardSettings* _ClapperBoard; // 0x150
    chainsaw::CharacterContext* _User; // 0x158
    chainsaw::SoundContainerApp* _Sound; // 0x160
    via::physics::Colliders* _Col; // 0x168
    chainsaw::GmCubeCase* _CubeCase; // 0x170
    System::Collections::Generic::List_1_System::Action_* _OnStartActions; // 0x178
    System::Collections::Generic::List_1_System::Action_* _OnFinishActions; // 0x180
    char pad_188[0x8];
}; // Size: 0x190
#pragma pack(pop)
