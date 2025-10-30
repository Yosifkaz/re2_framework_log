#pragma once
#include ".\GmBase.hpp"
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class UserUnit;
class System::Object;
class chainsaw::GmOptionHide;
class Handle;
class System::Action_1_System::Boolean_;
class System::Func_2_chainsaw::CharacterKindID_System::String_;
class via::network::RemoteProcedure;
class System::UInt32__;
class chainsaw::GmOptionSleep;
class chainsaw::PlayerBaseContext;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class System::Func_4_chainsaw::PlayerBaseContext_chainsaw::GmLadderBase::PosIndex_System::Boolean_chainsaw::Moti14968040168474997187;
class via::motion::Motion;
class chainsaw::GmLadderBase;
class chainsaw::GmOptionLadderCommon;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class System::Collections::Generic::List_1_chainsaw::GmLadderBase::ReserveWork_;
class chainsaw::LadderInterpUserData;
class chainsaw::MotionJackSupplierAutoWalk;
class via::threading::SimpleReaderWriterLock;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmLadderBase : public chainsaw::GmBase {
public:
    class UserWork : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        char pad_14[0x4];
        chainsaw::MotionJackSupplier::Handle* JackHandle; // 0x18
        int32_t TargetPosition; // 0x20
        int32_t DispPosition; // 0x24
        float OccupyTimer; // 0x28
        int32_t LastDirection; // 0x2c
        int32_t LastClimbType; // 0x30
        bool Standby; // 0x34
        bool _CanInput_k__BackingField; // 0x35
        char pad_36[0xa];
        System::Nullable_1_via::vec3_ OnJackedPos; // 0x40
    }; // Size: 0x7c

    class UserWork__ {
    }; // Size: 0x0

    class TryUseCallback : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        char pad_14[0x4];
        System::Action_1_System::Boolean_* Result; // 0x18
    }; // Size: 0x20

    class TryUseCallback__ {
    }; // Size: 0x0

    class ReserveWork : public chainsaw::AppObjectBase {
    public:
        uint32_t Handle; // 0x10
        uint32_t User; // 0x14
        int32_t Unit; // 0x18
        char pad_1c[0x4];
        System::Action_1_System::Boolean_* Result; // 0x20
    }; // Size: 0x28

    class ReserveWork__ {
    }; // Size: 0x0

    class PayloadUseRequest : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        int32_t PosIndex; // 0x14
    }; // Size: 0x18

    class PayloadUseResult : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        int32_t PosIndex; // 0x14
        System::UInt32__* Occupied; // 0x18
    }; // Size: 0x20

    class PayloadOccupyRequest : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        int32_t Foot; // 0x14
    }; // Size: 0x18

    class PayloadOccupyResult : public chainsaw::AppObjectBase {
    public:
        System::UInt32__* Occupied; // 0x10
    }; // Size: 0x18

    class PayloadReleaseRequest : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
    }; // Size: 0x14

    class PayloadReleaseResult : public chainsaw::AppObjectBase {
    public:
        System::UInt32__* Occupied; // 0x10
    }; // Size: 0x18

    class PayloadPosition : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        int32_t Position; // 0x14
    }; // Size: 0x18

    class PayloadReserveRequest : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        uint32_t Handle; // 0x14
        int32_t Unit; // 0x18
    }; // Size: 0x1c

    class PayloadReserveResult : public chainsaw::AppObjectBase {
    public:
        uint32_t User; // 0x10
        uint32_t Handle; // 0x14
        int32_t Unit; // 0x18
        bool Result; // 0x1c
        char pad_1d[0x3];
    }; // Size: 0x20

    class __c__DisplayClass134_0 {
    public:
        char pad_0[0x10];
        chainsaw::PlayerBaseContext* player; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::SequenceTrackUpdater* seq; // 0x20
        System::Guid seq_handle_t; // 0x28
        bool isCha1; // 0x48
        char pad_49[0x7];
        via::motion::Motion* mot; // 0x50
        float beforeMotSpeed; // 0x58
        char pad_5c[0x4];
        chainsaw::GmLadderBase* __4__this; // 0x60
    }; // Size: 0x68

    class __c__DisplayClass151_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLadderBase::PayloadReserveResult* payload; // 0x10
    }; // Size: 0x18

    class PosIndex__ {
    }; // Size: 0x0

    class ClimbType__ {
    }; // Size: 0x0

    class OccupiedCallbackIndex__ {
    }; // Size: 0x0

    class PosIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ClimbType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OccupiedCallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _Cha1SteppedOff_k__BackingField; // 0x80
    char pad_81[0x7];
    System::Func_2_chainsaw::CharacterKindID_System::String_* _OverrideMotionJackSupplierKey_k__BackingField; // 0x88
    System::Func_4_chainsaw::PlayerBaseContext_chainsaw::GmLadderBase::PosIndex_System::Boolean_chainsaw::Moti14968040168474997187* _OverrideMotionJackSupplierOption_k__BackingField; // 0x90
    int32_t _HeightNum; // 0x98
    bool _IsAlwaysJumpDown; // 0x9c
    bool _IsTurnRestrict; // 0x9d
    bool _IsEnemyOnly; // 0x9e
    char pad_9f[0x1];
    float _InteractCamAngle; // 0xa0
    via::Range _InteractRange; // 0xa4
    char pad_bc[0x4];
    chainsaw::GmOptionSleep* _OptionSleep; // 0xc0
    chainsaw::GmOptionHide* _OptionHide; // 0xc8
    chainsaw::GmOptionLadderCommon* _OpCommon; // 0xd0
    via::network::RemoteProcedure* _Rpc; // 0xd8
    chainsaw::OccupiedMediator::UserUnit* _OMUnit; // 0xe0
    bool _RequestedUse; // 0xe8
    char pad_e9[0x7];
    System::UInt32__* _OccupiedUnit; // 0xf0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf8
    chainsaw::PortrayalSettings* _Portrayal; // 0x100
    chainsaw::GmLadderBase::UserWork__* _UserWorks; // 0x108
    int32_t _UserWorksCnt; // 0x110
    char pad_114[0x4];
    chainsaw::GmLadderBase::TryUseCallback__* _TryUseCallbacks; // 0x118
    int32_t _TryUseCallbacksCnt; // 0x120
    char pad_124[0x4];
    System::Object* _LockReserveWorks; // 0x128
    System::Collections::Generic::List_1_chainsaw::GmLadderBase::ReserveWork_* _ReserveWorks; // 0x130
    int32_t _ReserveWorksCnt; // 0x138
    uint32_t _ReserveHandle; // 0x13c
    via::vec3 _IconPosOffsetBottom; // 0x140
    char pad_15c[0x4];
    int32_t _StageBottom; // 0x160
    int32_t _StageTop; // 0x164
    chainsaw::LadderInterpUserData* _InterpUserdata; // 0x168
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Use_Cha0; // 0x170
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Use_Cha1; // 0x178
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_DownUse_Cha0; // 0x180
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_DownUse_Cha1; // 0x188
    via::threading::SimpleReaderWriterLock* _RWLock; // 0x190
    via::GameObject* _TopPosObj; // 0x198
    via::vec3 _Position; // 0x1a0
    char pad_1bc[0x4];
    bool _IsVertical; // 0x1c0
    char pad_1c1[0xf];
}; // Size: 0x1d0
#pragma pack(pop)
