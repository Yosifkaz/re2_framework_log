#pragma once
#include ".\GmHookShotFsmAction_Base.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GmHookShotFsmAction_setRopeMotState : public chainsaw::GmHookShotFsmAction_Base {
public:
    System::String* _MotState; // 0x40
}; // Size: 0x48
#pragma pack(pop)
