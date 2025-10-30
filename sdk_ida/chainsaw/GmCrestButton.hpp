#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmCrestButton;
class chainsaw::HitController;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::SequenceTrackUpdater;
class Param;
class chainsaw::GlCrestButtonManager;
#pragma pack(push, 1)
class chainsaw::GmCrestButton : public chainsaw::GmOMUnitBase {
public:
    class CrestType__ {
    }; // Size: 0x0

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCrestButton* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        System::Guid seq_handle; // 0x30
    }; // Size: 0x50

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CrestType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t _Crest; // 0x90
    char pad_94[0xc];
    via::vec3 _IconPosOffset; // 0xa0
    char pad_bc[0x4];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Cha1; // 0xc0
    int32_t _Routine; // 0xc8
    int32_t _Rno; // 0xcc
    chainsaw::HitController* _HitCtrl; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xe0
    chainsaw::SequenceTrackUpdater* _SeqUpdater; // 0xe8
    chainsaw::CheckFlagSettings::Param* _CkFlagUseEnd; // 0xf0
    chainsaw::GlCrestButtonManager* _Manager; // 0xf8
    chainsaw::ContextID* _User; // 0x100
    uint32_t _TargetDifficluty; // 0x108
    char pad_10c[0x4];
    via::vec3 _Position; // 0x110
    char pad_12c[0x10];
}; // Size: 0x13c
#pragma pack(pop)
