#pragma once
#include ".\AppObjectBase.hpp"
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::MapGuiItemCounter : public chainsaw::AppObjectBase {
public:
    int32_t _CurrentNum; // 0x10
    int32_t _MaxNum; // 0x14
    System::Action_2_System::Int32_System::Int32_* onChangedNum; // 0x18
}; // Size: 0x20
#pragma pack(pop)
