#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::DialogSessionCheckHPArmor : public via::clr::ManagedObject {
public:
    class GOIdentifierType__ {
    }; // Size: 0x0

    class ComparisonTarget__ {
    }; // Size: 0x0

    class ComparisonType__ {
    }; // Size: 0x0

    class GOIdentifierType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ComparisonTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ComparisonType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _GOIdentifier; // 0x10
    int32_t _CompTarget; // 0x14
    int32_t _CompType; // 0x18
    float _Value; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
