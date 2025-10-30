#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::native::NswProfileInfo : public via::clr::ManagedObject {
public:
    class ImageSize__ {
    }; // Size: 0x0

    class ImageSize : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x3d0];
}; // Size: 0x3e0
#pragma pack(pop)
