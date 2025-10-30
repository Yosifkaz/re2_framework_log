#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::FacialController_cha1_Settings_Sector : public chainsaw::AppObjectBase {
public:
    System::Guid _Flag; // 0x10
    System::String* _BattleClose; // 0x30
}; // Size: 0x38
#pragma pack(pop)
