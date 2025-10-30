#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GeneralGuideGuiMediatorDefinition : public via::clr::ManagedObject {
public:
    class HashValue : public chainsaw::AppObjectBase {
    public:
        System::String* Name; // 0x10
        uint32_t Hash; // 0x18
        uint32_t Prio; // 0x1c
    }; // Size: 0x20

    class Priority__ {
    }; // Size: 0x0

    class Priority : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
