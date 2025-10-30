#pragma once
#include ".\MotionAppendDataBase.hpp"
#include "..\..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_System::UInt32_;
class System::Collections::Generic::List_1_System::UInt64_;
#pragma pack(push, 1)
class via::motion::script::MotionExtraData : public via::motion::script::MotionAppendDataBase {
public:
    class ContactStatus__ {
    }; // Size: 0x0

    class ContactStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Version; // 0x10
    uint32_t ID; // 0x14
    System::Collections::Generic::List_1_System::UInt32_* RootSpeedAndMoveDir; // 0x18
    System::Collections::Generic::List_1_System::UInt32_* ContactStatusList; // 0x20
    System::Collections::Generic::List_1_System::UInt32_* FootStatusList; // 0x28
    System::Collections::Generic::List_1_System::UInt64_* LeftFootSlideList; // 0x30
    System::Collections::Generic::List_1_System::UInt64_* RightFootSlideList; // 0x38
}; // Size: 0x40
#pragma pack(pop)
