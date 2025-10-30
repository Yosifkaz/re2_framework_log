#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTriggerUseItem;
class chainsaw::GimmickSubBookUpdator;
class chainsaw::ContextID;
class chainsaw::ClapperboardSettings;
class chainsaw::CommonCurve;
class chainsaw::ItemID__;
class chainsaw::GmPuzzleBooks;
class chainsaw::InteractActionArgs;
class chainsaw::PortrayalSettings;
class chainsaw::SoundContainerApp;
class chainsaw::GimmickSubBookUpdator__;
class Data__;
#pragma pack(push, 1)
class chainsaw::GmPuzzleBooks : public chainsaw::GmOMUnitBase {
public:
    class Coord : public chainsaw::AppObjectBase {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x10];
    }; // Size: 0x3c

    class Coord__ {
    }; // Size: 0x0

    class __c__DisplayClass60_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem* useitem; // 0x10
        chainsaw::GmPuzzleBooks* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass64_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPuzzleBooks* __4__this; // 0x10
        chainsaw::InteractActionArgs* args; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass65_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmPuzzleBooks* __4__this; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float PickupOffset; // 0x90
    float PickupSec; // 0x94
    chainsaw::CommonCurve* PickupCurve; // 0x98
    float DropDownSec; // 0xa0
    char pad_a4[0x4];
    chainsaw::CommonCurve* DropDownCurve; // 0xa8
    float MoveSec; // 0xb0
    char pad_b4[0x4];
    chainsaw::CommonCurve* MoveCurve; // 0xb8
    float TurnSec; // 0xc0
    char pad_c4[0x4];
    chainsaw::CommonCurve* TurnCurve; // 0xc8
    float SwitchSec; // 0xd0
    char pad_d4[0x4];
    chainsaw::CommonCurve* SwitchCurve; // 0xd8
    via::vec3 SwitchOffset; // 0xe0
    float DelaySpeechSecond; // 0xfc
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x100
    chainsaw::PortrayalSettings* _Portrayal; // 0x108
    chainsaw::SoundContainerApp* _Snd; // 0x110
    chainsaw::ContextID* _User; // 0x118
    chainsaw::GimmickSubBookUpdator__* _Book; // 0x120
    chainsaw::GimmickSubBookUpdator__* _PosBook; // 0x128
    chainsaw::GimmickSubBookUpdator* _HaveBook; // 0x130
    chainsaw::GmPuzzleBooks::Coord__* _CoordBook; // 0x138
    chainsaw::GmOptionPuzzleBook::Data__* _Data; // 0x140
    int32_t _CursorBook; // 0x148
    int32_t _CursorMove; // 0x14c
    float _Timer; // 0x150
    int32_t _Routine; // 0x154
    int32_t _Rno0_k__BackingField; // 0x158
    char pad_15c[0x4];
}; // Size: 0x160
#pragma pack(pop)
