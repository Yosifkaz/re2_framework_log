#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmRapidMovement;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplier;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmRapidMovement : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRapidMovement* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::CharacterContext* _UserContext; // 0x98
    float _CheckSize; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
