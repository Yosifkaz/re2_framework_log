#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::relib::ReLibUpdateOrder : public via::clr::ManagedObject {
public:
    class UpdateOrder__ {
    }; // Size: 0x0

    class UpdateOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
