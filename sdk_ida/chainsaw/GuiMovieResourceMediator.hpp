#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GuiMovieResourceMediator::WorkBase_;
class share::MutexObject;
#pragma pack(push, 1)
class chainsaw::GuiMovieResourceMediator : public chainsaw::AppObjectBase {
public:
    class WorkBase : public chainsaw::AppObjectBase {
    public:
        bool _IsStarted_k__BackingField; // 0x10
        bool _IsEnded_k__BackingField; // 0x11
    }; // Size: 0x12

    class WorkBase__ {
    }; // Size: 0x0

    class UnloadWork : public chainsaw::GuiMovieResourceMediator::WorkBase {
    public:
        class Phase__ {
        }; // Size: 0x0

        class Phase : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        char pad_12[0x2];
        int32_t _CurrPhase_k__BackingField; // 0x14
        int32_t _TargetRichTutorialMovieID_k__BackingField; // 0x18
    }; // Size: 0x1c

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::GuiMovieResourceMediator::WorkBase_* _Works; // 0x10
    share::MutexObject* _LockObj; // 0x18
    int32_t _WorkCount; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
