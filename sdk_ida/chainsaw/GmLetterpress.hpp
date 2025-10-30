#pragma once
#include ".\GmOMUnitBase.hpp"
class via::GameObject;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::PortrayalSettings;
class chainsaw::MotionJackSupplier;
class chainsaw::GmLetterpress;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmLetterpress : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass11_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLetterpress* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xa0
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
