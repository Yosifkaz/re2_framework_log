#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::CommonCurve;
class chainsaw::SoundContainerApp;
class share::MutexObject;
class chainsaw::MaterialParamAnimatior;
class chainsaw::PortrayalSettings;
class via::physics::Collider;
class chainsaw::GmOptionBroDoor;
class chainsaw::HitController;
class via::Joint;
class via::motion::TreeLayer;
class chainsaw::ChangeMapSpaceInfo;
#pragma pack(push, 1)
class chainsaw::GmAutoDoorBase : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class OpenDirection__ {
    }; // Size: 0x0

    class OpenDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Rno1_k__BackingField; // 0x80
    int32_t _Direction; // 0x84
    bool UnlockIsOpen; // 0x88
    char pad_89[0x3];
    float CloseWaitTime; // 0x8c
    float OpenSize; // 0x90
    float MoveTimeOpen; // 0x94
    float MoveTimeClose; // 0x98
    char pad_9c[0x4];
    chainsaw::CommonCurve* CurveOpen; // 0xa0
    chainsaw::CommonCurve* CurveClose; // 0xa8
    bool _ActivateOpen; // 0xb0
    bool _KeepOpen; // 0xb1
    char pad_b2[0x2];
    float _OpenTimer; // 0xb4
    float _MoveTimer; // 0xb8
    char pad_bc[0x4];
    via::vec3 _Pos0; // 0xc0
    char pad_dc[0x4];
    via::vec3 _OldPos; // 0xe0
    char pad_fc[0x4];
    chainsaw::PortrayalSettings* _Portray; // 0x100
    chainsaw::PortrayalSettings* _BroPort; // 0x108
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x110
    chainsaw::GmOptionBroDoor* _OptBroDoor; // 0x118
    via::physics::Collider* _AttackCollider; // 0x120
    chainsaw::HitController* _HitCtrl; // 0x128
    via::Joint* _TargetJoint; // 0x130
    System::String* _JointName; // 0x138
    uint32_t _JointHash; // 0x140
    char pad_144[0x4];
    via::motion::TreeLayer* _MotLayer; // 0x148
    float _MotFrameEnd; // 0x150
    float _MotFrameOld; // 0x154
    bool _RequestOpenImmedately; // 0x158
    bool _RequestCloseImmedately; // 0x159
    char pad_15a[0x6];
    share::MutexObject* _LockImmedately; // 0x160
    share::MutexObject* _LockRoutine; // 0x168
    chainsaw::ChangeMapSpaceInfo* _ChangeMapSpaceInfo; // 0x170
    char pad_178[0x8];
}; // Size: 0x180
#pragma pack(pop)
