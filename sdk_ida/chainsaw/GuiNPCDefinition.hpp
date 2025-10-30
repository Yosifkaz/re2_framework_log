#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GuiNPCDefinition : public via::clr::ManagedObject {
public:
    class GuiNPCState__ {
    }; // Size: 0x0

    class NPCSituation__ {
    }; // Size: 0x0

    class NPCIconState__ {
    }; // Size: 0x0

    class OrderGimmickType__ {
    }; // Size: 0x0

    class Cha3HudType__ {
    }; // Size: 0x0

    class OrderGimmickType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class GuiNPCState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NPCIconState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class NPCSituation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Cha3HudType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
