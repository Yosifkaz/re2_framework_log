#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Func_1_System::Boolean_;
class via::physics::CharacterController;
class chainsaw::CharacterBodyUpdater;
class chainsaw::NavigationSupporter;
class System::Action;
class chainsaw::GhostBodyControllerConfiguration;
class via::motion::MotionFsm2;
class chainsaw::AsyncCastRay;
class chainsaw::GroundAdsorber;
class via::motion::Motion;
class chainsaw::Timer;
class via::navigation::NodeQueryInfo;
#pragma pack(push, 1)
class chainsaw::GhostBodyController : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class MoveState__ {
    }; // Size: 0x0

    class Module__ {
    }; // Size: 0x0

    class State : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MoveState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Module : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    bool _Enable_k__BackingField; // 0x50
    char pad_51[0x3];
    int32_t _CurrentState; // 0x54
    int32_t _CurrentMoveState; // 0x58
    char pad_5c[0x4];
    chainsaw::GhostBodyControllerConfiguration* _Configuration; // 0x60
    System::Func_1_System::Boolean_* CheckStartDelegate; // 0x68
    System::Action* OnStartDelegate; // 0x70
    System::Action* OnEndDelegate; // 0x78
    bool _EnableWarpOnChangeState; // 0x80
    char pad_81[0x7];
    chainsaw::CharacterBodyUpdater* _CharacterBody; // 0x88
    via::physics::CharacterController* _CharacterController; // 0x90
    chainsaw::GroundAdsorber* _GroundAdsorber; // 0x98
    via::motion::MotionFsm2* _MotionFsm; // 0xa0
    via::motion::Motion* _Motion; // 0xa8
    chainsaw::NavigationSupporter* _NavigationSupporter; // 0xb0
    bool _IsRequest; // 0xb8
    char pad_b9[0x3];
    int32_t _RequestState; // 0xbc
    chainsaw::Timer* _SwitchTimer; // 0xc0
    via::navigation::NodeQueryInfo* _NodeQueryInfo; // 0xc8
    chainsaw::AsyncCastRay* _AsyncCastRay; // 0xd0
    float _GroundCheckLength; // 0xd8
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
