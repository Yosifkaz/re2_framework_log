#pragma once
#include ".\GlBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::GlLaserTrapHolder : public chainsaw::GlBase {
public:
    System::Action* _OnActivate; // 0x50
    System::Action* _OnInActivate; // 0x58
    System::Action* _OnStart; // 0x60
}; // Size: 0x68
#pragma pack(pop)
