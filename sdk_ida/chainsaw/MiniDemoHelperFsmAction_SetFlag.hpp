#pragma once
#include ".\MiniDemoHelperFsmAction_Base.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::MiniDemoHelperFsmAction_SetFlag : public chainsaw::MiniDemoHelperFsmAction_Base {
public:
    System::String* KeyName; // 0x28
}; // Size: 0x30
#pragma pack(pop)
