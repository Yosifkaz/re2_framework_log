#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::RotationBankruptcyControlRange : public chainsaw::AppObjectBase {
public:
    class BankruptcyControlRange : public via::clr::ManagedObject {
    public:
        via::Range _TrueValueRange; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    chainsaw::RotationBankruptcyControlRange::BankruptcyControlRange* _RotX; // 0x10
    chainsaw::RotationBankruptcyControlRange::BankruptcyControlRange* _RotY; // 0x18
    chainsaw::RotationBankruptcyControlRange::BankruptcyControlRange* _RotZ; // 0x20
}; // Size: 0x28
#pragma pack(pop)
