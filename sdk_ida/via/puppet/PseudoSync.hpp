#pragma once
#include "..\render\RenderEntity.hpp"
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::puppet::PseudoSync : public via::Component {
public:
    class LodProcess : public via::render::RenderEntity {
        char pad_498[0x8];
    }; // Size: 0x4a0

    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
