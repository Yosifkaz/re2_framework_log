#pragma once
#include ".\AppObjectBase.hpp"
class System::Object;
class System::Action_2_System::Int32_System::Int32_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::ObjectCounter : public chainsaw::AppObjectBase {
public:
    int32_t _Count_k__BackingField; // 0x10
    int32_t _Max_k__BackingField; // 0x14
    System::Action_2_System::Int32_System::Int32_* onCountUp; // 0x18
    System::Action* onCountMax; // 0x20
    System::Object* _LockObject; // 0x28
}; // Size: 0x30
#pragma pack(pop)
