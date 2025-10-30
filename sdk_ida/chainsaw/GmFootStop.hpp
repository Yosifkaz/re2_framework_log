#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmFootStop;
class chainsaw::ContextID;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmFootStop : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFootStop* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    chainsaw::PortrayalSettings* _Port; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
