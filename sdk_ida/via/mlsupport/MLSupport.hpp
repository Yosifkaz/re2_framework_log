#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::mlsupport::MLSupport : public via::Component {
public:
    class RunArgs : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    char pad_30[0xb0];
}; // Size: 0xe0
#pragma pack(pop)
