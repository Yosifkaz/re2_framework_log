#pragma once
#include ".\MotionData.hpp"
class System::Collections::Generic::List_1_chainsaw::MotionData_;
#pragma pack(push, 1)
class chainsaw::MotionTransitionData : public chainsaw::MotionData {
public:
    char pad_2c[0x4];
    System::Collections::Generic::List_1_chainsaw::MotionData_* _MotionDataList; // 0x30
}; // Size: 0x38
#pragma pack(pop)
