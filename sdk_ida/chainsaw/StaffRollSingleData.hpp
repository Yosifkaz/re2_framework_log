#pragma once
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::StaffRollSingleData : public via::clr::ManagedObject {
public:
    class DataType__ {
    }; // Size: 0x0

    class SKUType__ {
    }; // Size: 0x0

    class DataType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SKUType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t Type; // 0x10
    char pad_14[0x4];
    System::Guid MessageId; // 0x18
    int32_t LogoNumber; // 0x38
    int32_t SKU; // 0x3c
    bool IsRendezvous; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
