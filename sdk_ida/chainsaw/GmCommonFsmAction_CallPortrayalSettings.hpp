#pragma once
#include ".\GmCommonFsmAction_Base.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GmCommonFsmAction_CallPortrayalSettings : public chainsaw::GmCommonFsmAction_Base {
public:
    System::String* _Key; // 0x28
}; // Size: 0x30
#pragma pack(pop)
