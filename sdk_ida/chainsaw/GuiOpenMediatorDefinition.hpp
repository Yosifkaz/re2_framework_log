#pragma once
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::GuiOpenMediatorDefinition : public via::clr::ManagedObject {
public:
    class ClientType__ {
    }; // Size: 0x0

    class WaitType__ {
    }; // Size: 0x0

    class AddResultType__ {
    }; // Size: 0x0

    class ClientType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AddResultType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WaitType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
