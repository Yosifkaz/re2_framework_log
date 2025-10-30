#pragma once
#include "..\..\via\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class app::dev1lab::OptionCategory : public via::clr::ManagedObject {
public:
    class ID__ {
    }; // Size: 0x0

    class ID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
