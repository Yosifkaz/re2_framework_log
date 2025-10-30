#pragma once
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::GmPuzzleChair2__;
class chainsaw::GmPuzzleChair2;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID__;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::ContextID;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmPuzzleChair2Control : public chainsaw::GmBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ChairID; // 0x10
        bool Correct; // 0x18
        char pad_19[0x3];
        int32_t Sound; // 0x1c
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmPuzzleChair2Control::Data__* _ChairDatas; // 0x80
    int32_t _FailureNTimes; // 0x88
    char pad_8c[0x4];
    chainsaw::ContextID__* _IgnorePause; // 0x90
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::GmPuzzleChair2__* _Chairs; // 0xa8
    chainsaw::GmPuzzleChair2__* _Correct; // 0xb0
    chainsaw::GmPuzzleChair2* _ChairL; // 0xb8
    chainsaw::GmPuzzleChair2* _ChairA; // 0xc0
    System::Collections::Generic::List_1_via::GameObject_* _Ignored; // 0xc8
    int32_t _Rno; // 0xd0
    float _CntIsInPl; // 0xd4
    via::GameObject* _PlBody; // 0xd8
    int32_t _Routine; // 0xe0
    char pad_e4[0x4];
}; // Size: 0xe8
#pragma pack(pop)
