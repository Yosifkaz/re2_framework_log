#pragma once
#include ".\CharacterHeadDriver.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::PlayerCameraController;
class chainsaw::CharacterContext;
class chainsaw::PlayerHeadUpdater;
class chainsaw::CsInventoryController;
class chainsaw::AsyncCastSphere;
#pragma pack(push, 1)
class chainsaw::PlayerTargetSelector : public chainsaw::CharacterHeadDriver {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _LastFatalTarget_k__BackingField; // 0x38
    chainsaw::CharacterContext* _LockonTarget_k__BackingField; // 0x40
    via::GameObject* _TargetObject_k__BackingField; // 0x48
    chainsaw::PlayerHeadUpdater* _HeadUpdater_k__BackingField; // 0x50
    chainsaw::PlayerCameraController* _CameraController_k__BackingField; // 0x58
    chainsaw::CsInventoryController* _InventoryController_k__BackingField; // 0x60
    chainsaw::AsyncCastSphere* _CastSphere_k__BackingField; // 0x68
    bool _IsHoldingOld_k__BackingField; // 0x70
    char pad_71[0x3];
    int32_t _TargetType; // 0x74
    int32_t _RequestTargetType; // 0x78
    char pad_7c[0x4];
    via::GameObject* _RequestOwner; // 0x80
    via::GameObject* _CanStelthKillTarget; // 0x88
}; // Size: 0x90
#pragma pack(pop)
