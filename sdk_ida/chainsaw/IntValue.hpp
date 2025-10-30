#pragma once
#include ".\FreeValueBase.hpp"
class System::Action_1_System::Int32_;
class via::userdata::VariableIntHandle;
#pragma pack(push, 1)
class chainsaw::IntValue : public chainsaw::FreeValueBase {
public:
    int32_t _Value; // 0x38
    int32_t _InitValue; // 0x3c
    System::Action_1_System::Int32_* Changed; // 0x40
    via::userdata::VariableIntHandle* _Handle; // 0x48
}; // Size: 0x50
#pragma pack(pop)
