#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::IconTagDefinition : public via::clr::ManagedObject {
public:
    class IconTagHashList__ {
    }; // Size: 0x0

    class IconTagHashList : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class IconTagName : public via::clr::ManagedObject {
    }; // Size: 0x10

    class IconTagHash : public via::clr::ManagedObject {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
