#pragma once
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ActionSignHitInfo : public via::clr::ManagedObject {
public:
    via::GameObject* OwnerGameObject; // 0x10
    bool TargetAngleCheck; // 0x18
    char pad_19[0x3];
    int32_t SignType; // 0x1c
    int32_t ButtonType; // 0x20
    bool ActTiming; // 0x24
    bool JustTiming; // 0x25
    char pad_26[0x2];
}; // Size: 0x28
#pragma pack(pop)
