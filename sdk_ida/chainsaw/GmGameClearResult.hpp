#pragma once
#include ".\GmSimpleMotion.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CustomGmMoviePlay;
class System::String;
class chainsaw::ChapterStatsRecord__;
class System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_;
class chainsaw::GameClearResultAttachGui;
class UnlockParam;
class chainsaw::WideMonitorEventBlackBoardGuiBehavior;
#pragma pack(push, 1)
class chainsaw::GmGameClearResult : public chainsaw::GmSimpleMotion {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::ChapterStatsRecord__* r; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass49_1 {
    public:
        char pad_0[0x10];
        System::Collections::Generic::List_1_chainsaw::ChapterStatsRecord_* r; // 0x10
    }; // Size: 0x18

    class SubRoutineType__ {
    }; // Size: 0x0

    class SubRoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrSubRoutine_k__BackingField; // 0x1a0
    char pad_1a4[0x4];
    chainsaw::GameClearResultAttachGui* _Gui; // 0x1a8
    chainsaw::CustomGmMoviePlay* _MoviePlay; // 0x1b0
    chainsaw::OccupiedMediator::UnlockParam* _Unlock; // 0x1b8
    chainsaw::WideMonitorEventBlackBoardGuiBehavior* _BlackBoard; // 0x1c0
    System::String* _ResultGuiStartKey; // 0x1c8
    System::String* _EventStartKey; // 0x1d0
    int32_t _BackGroundMovieID; // 0x1d8
    int32_t _BlackBoardOpenType; // 0x1dc
    int32_t _BlackBoardCloseType; // 0x1e0
    float _FadeInTime; // 0x1e4
}; // Size: 0x1e8
#pragma pack(pop)
