#pragma once
#include ".\FreeValueBase.hpp"
class System::Action_1_System::Boolean_;
class via::userdata::VariableBoolHandle;
#pragma pack(push, 1)
class chainsaw::BoolValue : public chainsaw::FreeValueBase {
public:
    bool _Value; // 0x38
    bool _InitValue; // 0x39
    char pad_3a[0x6];
    System::Action_1_System::Boolean_* Changed; // 0x40
    via::userdata::VariableBoolHandle* _Handle; // 0x48
}; // Size: 0x50
#pragma pack(pop)
