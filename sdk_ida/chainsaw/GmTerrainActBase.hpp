#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmTerrainActBase;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterContext;
class chainsaw::GroundAdsorber;
class chainsaw::GhostBodyController;
class chainsaw::GmOptionSleep;
class chainsaw::MotionJackSupplier;
class System::Action;
class chainsaw::GimmickSubCheckInSensor;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::GmTerrainActBase : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTerrainActBase* __4__this; // 0x10
        int32_t type; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass26_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTerrainActBase* __4__this; // 0x10
        int32_t type; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass27_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTerrainActBase* __4__this; // 0x10
        int32_t type; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        int32_t guide; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTerrainActBase* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        bool beforeHPFlg; // 0x20
        char pad_21[0x7];
        chainsaw::GhostBodyController* ghostCtrl; // 0x28
        via::GameObject* body; // 0x30
        int32_t sleep; // 0x38
    }; // Size: 0x3c

    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTerrainActBase* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        bool beforeHPFlg; // 0x20
        char pad_21[0x7];
        via::GameObject* body; // 0x28
        int32_t sleep; // 0x30
    }; // Size: 0x34

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        int32_t sleep; // 0x18
        char pad_1c[0x4];
        chainsaw::GroundAdsorber* ground; // 0x20
        chainsaw::GmTerrainActBase* __4__this; // 0x28
        chainsaw::CharacterContext* context; // 0x30
        float jumpY; // 0x38
        bool beforeHPFlg; // 0x3c
        char pad_3d[0x3];
        chainsaw::SequenceTrackUpdater* seq; // 0x40
        System::Guid seqAwakeColHandle; // 0x48
        char pad_68[0x10];
    }; // Size: 0x78

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        via::GameObject* body; // 0x10
        int32_t sleep; // 0x18
        char pad_1c[0x4];
        chainsaw::GroundAdsorber* ground; // 0x20
        chainsaw::GmTerrainActBase* __4__this; // 0x28
        chainsaw::CharacterContext* context; // 0x30
        bool beforeHPFlg; // 0x38
        char pad_39[0x7];
        chainsaw::SequenceTrackUpdater* seq; // 0x40
        System::Guid seqAwakeColHandle; // 0x48
        char pad_68[0x10];
    }; // Size: 0x78

    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        System::Action* awakeColAct; // 0x10
        System::Action* ckGroundAct; // 0x18
    }; // Size: 0x20

    class ActionType__ {
    }; // Size: 0x0

    class ActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _PosSideA; // 0x90
    char pad_ac[0x4];
    float _StickInputSec; // 0xb0
    float _RemedialSec; // 0xb4
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    chainsaw::GimmickSubCheckInSensor* _CkRun; // 0xc0
    chainsaw::GmOptionSleep* _Sleep; // 0xc8
    chainsaw::ContextID* _User; // 0xd0
    bool _PLRunning; // 0xd8
    char pad_d9[0x7];
    chainsaw::Timer* _RemedialTimer; // 0xe0
    char pad_e8[0x8];
    via::vec3 _Position; // 0xf0
    char pad_10c[0x14];
}; // Size: 0x120
#pragma pack(pop)
