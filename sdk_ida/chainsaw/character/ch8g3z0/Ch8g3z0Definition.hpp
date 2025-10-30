#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch8g3z0::Ch8g3z0Definition : public via::clr::ManagedObject {
public:
    class ThinkMode__ {
    }; // Size: 0x0

    class SpTypeSettings__ {
    }; // Size: 0x0

    class DeadType__ {
    }; // Size: 0x0

    class ThinkMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpTypeSettings : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DeadType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
