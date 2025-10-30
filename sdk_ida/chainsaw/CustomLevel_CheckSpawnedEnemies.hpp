#pragma once
#include ".\GlBase.hpp"
class System::String;
class chainsaw::SetFlagSettings;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckSpawnedEnemies : public chainsaw::GlBase {
public:
    System::String* _SetFlagKey; // 0x50
    chainsaw::ContextID__* _Enemies; // 0x58
    chainsaw::SetFlagSettings* _SetFlag; // 0x60
}; // Size: 0x68
#pragma pack(pop)
