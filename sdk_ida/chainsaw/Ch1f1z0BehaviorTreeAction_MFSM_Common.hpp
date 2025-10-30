#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::BoatCrewPL;
class chainsaw::GmBoat;
class chainsaw::Accessor_Ch1f1z0MFsmUserVariables;
class via::motion::Motion;
class chainsaw::SequenceTrackUpdater;
class via::Joint;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common::TrackInfo_;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class TrackInfo : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        char pad_14[0x4];
        System::Guid GUID; // 0x18
    }; // Size: 0x38

    class TrackInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass76_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    class TrackID__ {
    }; // Size: 0x0

    class TrackID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Accessor_Ch1f1z0MFsmUserVariables* motionFsmUserVariables; // 0x28
    chainsaw::GmBoat* _GmBoat; // 0x30
    via::GameObject* _BoatObj; // 0x38
    chainsaw::BoatCrewPL* _CrewPL; // 0x40
    via::motion::Motion* __Motion; // 0x48
    System::Collections::Generic::List_1_chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common::TrackInfo_* _TrackInfoList; // 0x50
    via::Joint* _Joint_Neck_0; // 0x58
    via::Joint* _Joint_Head; // 0x60
    via::Joint* _Joint_Spine_5; // 0x68
    via::Joint* _Joint_Spine_4; // 0x70
    bool _WarpOn; // 0x78
    bool _TurnOn; // 0x79
    char pad_7a[0x2];
    float _Turn; // 0x7c
    bool _RopeStretchOn; // 0x80
    bool _RopeResetOn; // 0x81
    char pad_82[0x2];
    float _Amp; // 0x84
    float _Sig; // 0x88
    uint32_t _BodyType; // 0x8c
    via::vec3 _Offset; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
