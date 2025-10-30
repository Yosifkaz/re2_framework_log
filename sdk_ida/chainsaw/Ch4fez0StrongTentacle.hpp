#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Ch4fez0BodyUpdater;
class chainsaw::Ch4fez0ChildStrongTentacle;
#pragma pack(push, 1)
class chainsaw::Ch4fez0StrongTentacle : public chainsaw::AppBehaviorBase {
public:
    class PositionSettings : public via::clr::ManagedObject {
    public:
        via::vec3 _Offset; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class PositionSettings__ {
    }; // Size: 0x0

    float _SingleReutrnEffectFrame_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::Ch4fez0BodyUpdater* Body; // 0x58
    chainsaw::Ch4fez0ChildStrongTentacle* Tentacle; // 0x60
}; // Size: 0x68
#pragma pack(pop)
