#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NaviCutSettings;
class chainsaw::ContextID;
class System::String;
class via::motion::MotionFsm2;
class chainsaw::PortrayalSettings;
class chainsaw::GimmickContext;
class chainsaw::GmCrestButton_AO;
class chainsaw::GmOptionCrestPuzzleDoor_AO;
class chainsaw::GimmickSubCrestPuzzleDoorSmallWindowUpdater_AO;
class chainsaw::GlCrestDoorManager;
class chainsaw::SequenceTrackUpdater;
class System::Collections::Generic::List_1_chainsaw::GmCrestPuzzleDoor_AO::CheckArgs_;
class System::Boolean__;
#pragma pack(push, 1)
class chainsaw::GmCrestPuzzleDoor_AO : public chainsaw::GmOMUnitBase {
public:
    class CheckArgs : public via::clr::ManagedObject {
    public:
        chainsaw::ContextID* ID; // 0x10
        System::String* Key; // 0x18
        chainsaw::GimmickContext* GmContext; // 0x20
        bool LastSet; // 0x28
        char pad_29[0x7];
    }; // Size: 0x30

    class CheckArgs__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass53_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCrestButton_AO* button; // 0x10
    }; // Size: 0x18

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    via::motion::MotionFsm2* _MotFsm; // 0x98
    chainsaw::GmOptionCrestPuzzleDoor_AO* _Option; // 0xa0
    chainsaw::NaviCutSettings* _NaviCutSettings; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::GimmickSubCrestPuzzleDoorSmallWindowUpdater_AO* _SmallWindow; // 0xb8
    chainsaw::GlCrestDoorManager* _Manager; // 0xc0
    chainsaw::SequenceTrackUpdater* _SeqUpdater; // 0xc8
    System::Guid _SeqGmHandleTiming; // 0xd0
    int32_t _TargetNum; // 0xf0
    bool _IsOpenRecognize; // 0xf4
    char pad_f5[0x3];
}; // Size: 0xf8
#pragma pack(pop)
