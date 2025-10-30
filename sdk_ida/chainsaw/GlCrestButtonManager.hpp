#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmCrestButton__;
class chainsaw::GmCrestPuzzleDoor__;
class chainsaw::Timer;
class System::Object;
#pragma pack(push, 1)
class chainsaw::GlCrestButtonManager : public chainsaw::GlBase {
public:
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
    chainsaw::GmCrestButton__* _Buttons; // 0x60
    chainsaw::GmCrestPuzzleDoor__* _Doors; // 0x68
    int32_t _TargetNum; // 0x70
    int32_t _OnCnt; // 0x74
    uint32_t _CrestState; // 0x78
    bool _IsDouble; // 0x7c
    char pad_7d[0x3];
    chainsaw::Timer* _JudgeTimer; // 0x80
    System::Object* _Mutex; // 0x88
}; // Size: 0x90
#pragma pack(pop)
