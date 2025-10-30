#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::GimmickSubCollectChInSensor::Data_;
class System::Collections::Generic::List_1_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::GimmickSubCollectChInSensor : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t ID; // 0x10
        int32_t Cnt; // 0x14
    }; // Size: 0x18

    class Data__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        uint32_t code; // 0x10
    }; // Size: 0x14

    int32_t _ColID; // 0x50
    char pad_54[0x4];
    System::Collections::Generic::List_1_System::UInt32_* _IDs; // 0x58
    System::Collections::Generic::List_1_chainsaw::GimmickSubCollectChInSensor::Data_* _OverlappingCh; // 0x60
}; // Size: 0x68
#pragma pack(pop)
