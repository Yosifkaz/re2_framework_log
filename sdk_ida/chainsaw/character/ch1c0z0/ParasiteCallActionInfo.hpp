#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::ParasiteCallActionInfo : public via::clr::ManagedObject {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetType; // 0x10
    char pad_14[0x4];
    System::String* _ActionName; // 0x18
}; // Size: 0x20
#pragma pack(pop)
