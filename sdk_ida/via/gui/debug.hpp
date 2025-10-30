#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::gui::debug {
public:
    class DebugDrawContext : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

}; // Size: 0x0
#pragma pack(pop)
