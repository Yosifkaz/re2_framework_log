#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::PositionBankruptcyControlRange : public chainsaw::AppObjectBase {
public:
    class BankruptcyControlRange : public via::clr::ManagedObject {
    public:
        via::Range _AttenuateRange; // 0x10
    }; // Size: 0x28

    chainsaw::PositionBankruptcyControlRange::BankruptcyControlRange* _PosX; // 0x10
    chainsaw::PositionBankruptcyControlRange::BankruptcyControlRange* _PosY; // 0x18
    chainsaw::PositionBankruptcyControlRange::BankruptcyControlRange* _PosZ; // 0x20
}; // Size: 0x28
#pragma pack(pop)
