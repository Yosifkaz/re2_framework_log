#pragma once
#include "..\..\System\Enum.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::gui::GameOverDefinition : public via::clr::ManagedObject {
public:
    class GameOverCauseType__ {
    }; // Size: 0x0

    class GameOverCauseCategory__ {
    }; // Size: 0x0

    class GameOverPriority__ {
    }; // Size: 0x0

    class GameOverCauseCategory : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class GameOverCauseType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class GameOverPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
