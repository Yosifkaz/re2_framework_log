#pragma once
#include ".\GmOMUnitBase.hpp"
#include ".\OccupiedAffix.hpp"
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmNetTest2 : public chainsaw::GmOMUnitBase {
public:
    class AffixTest : public chainsaw::OccupiedAffix {
    public:
        System::String* Test; // 0x10
    }; // Size: 0x18

    chainsaw::GmNetTest2::AffixTest* _AffixTest; // 0x90
    int32_t _SeatIndex; // 0x98
    uint8_t _SeatMask; // 0x9c
    char pad_9d[0x3];
    System::Collections::Generic::List_1_chainsaw::ContextID_* _Users; // 0xa0
}; // Size: 0xa8
#pragma pack(pop)
