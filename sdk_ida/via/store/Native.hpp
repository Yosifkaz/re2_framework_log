#pragma once
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::store::Native : public via::Object {
public:
    class NpCommerceDialogParam : public via::clr::ManagedObject {
        char pad_10[0x18];
    }; // Size: 0x28

    class Ps5CommerceDialogParam : public via::clr::ManagedObject {
        char pad_10[0x18];
    }; // Size: 0x28

    char pad_8[0x10];
}; // Size: 0x18
#pragma pack(pop)
