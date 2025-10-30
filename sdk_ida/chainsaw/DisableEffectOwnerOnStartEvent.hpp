#pragma once
#include "..\via\Component.hpp"
#pragma pack(push, 1)
class chainsaw::DisableEffectOwnerOnStartEvent : public via::Component {
public:
    bool _IsEnable; // 0x30
}; // Size: 0x31
#pragma pack(pop)
