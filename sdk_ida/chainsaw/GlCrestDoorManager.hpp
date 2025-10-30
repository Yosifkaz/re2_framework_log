#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class share::MutexObject;
class System::Collections::Generic::List_1_chainsaw::GmCrestPuzzleDoor_AO_;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::GmCrestButton_AO_;
class chainsaw::GmCrestPuzzleDoor_AO;
class chainsaw::GmCrestButton_AO__;
class chainsaw::GmCrestPuzzleDoor_AO__;
class System::Collections::Generic::List_1_chainsaw::GlCrestDoorManager::JudgeWork_;
#pragma pack(push, 1)
class chainsaw::GlCrestDoorManager : public chainsaw::GlBase {
public:
    class JudgeWork : public chainsaw::AppBehaviorBase {
    public:
        bool _IsComplete_k__BackingField; // 0x50
        char pad_51[0x7];
        chainsaw::Timer* _Timer; // 0x58
        System::Collections::Generic::List_1_chainsaw::GmCrestButton_AO_* _Buttons; // 0x60
        System::Collections::Generic::List_1_chainsaw::GmCrestPuzzleDoor_AO_* _Doors; // 0x68
        chainsaw::GmCrestPuzzleDoor_AO* _SuccessDoor; // 0x70
    }; // Size: 0x78

    class JudgeWork__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _WaitJudgeSec; // 0x50
    int32_t _Routine; // 0x54
    int32_t _Rno; // 0x58
    char pad_5c[0x4];
    chainsaw::GmCrestButton_AO__* _Buttons; // 0x60
    chainsaw::GmCrestPuzzleDoor_AO__* _Doors; // 0x68
    System::Collections::Generic::List_1_chainsaw::GmCrestButton_AO_* _TurnedButtons; // 0x70
    System::Collections::Generic::List_1_chainsaw::GlCrestDoorManager::JudgeWork_* _JudgeWork; // 0x78
    share::MutexObject* _Mutex; // 0x80
}; // Size: 0x88
#pragma pack(pop)
