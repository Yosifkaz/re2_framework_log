#pragma once
#include ".\FreeValueBase.hpp"
class System::Action_1_System::Single_;
class via::userdata::VariableSingleHandle;
#pragma pack(push, 1)
class chainsaw::FloatValue : public chainsaw::FreeValueBase {
public:
    float _Value; // 0x38
    float _InitValue; // 0x3c
    System::Action_1_System::Single_* Changed; // 0x40
    via::userdata::VariableSingleHandle* _Handle; // 0x48
}; // Size: 0x50
#pragma pack(pop)
