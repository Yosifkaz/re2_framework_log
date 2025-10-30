#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GuiContextIdDefinition : public via::clr::ManagedObject {
public:
    class Group__ {
    }; // Size: 0x0

    class Index__ {
    }; // Size: 0x0

    class Group : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Index : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
