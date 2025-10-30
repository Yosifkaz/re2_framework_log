#pragma once
#include ".\PlayerLightController.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::HandLightZoneParam_;
class chainsaw::HandLightZoneParam;
class System::Collections::Generic::List_1_via::GameObject_;
class via::physics::RequestSetCollider;
#pragma pack(push, 1)
class chainsaw::Flashlight : public chainsaw::PlayerLightController {
public:
    class LightType__ {
    }; // Size: 0x0

    class LightType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ActiveLightType_k__BackingField; // 0x80
    char pad_84[0x4];
    System::Collections::Generic::List_1_chainsaw::HandLightZoneParam_* _OverlappedList; // 0x88
    chainsaw::HandLightZoneParam* _Owner; // 0x90
    bool _Active; // 0x98
    char pad_99[0x7];
    via::GameObject* _OwnerGameObject; // 0xa0
    int32_t _OwnerID; // 0xa8
    char pad_ac[0x4];
    System::Collections::Generic::List_1_via::GameObject_* _ShaftGameObjectList; // 0xb0
    via::physics::RequestSetCollider* _RequestSetCollider; // 0xb8
    bool _OldColliderEnable; // 0xc0
    char pad_c1[0x7];
}; // Size: 0xc8
#pragma pack(pop)
