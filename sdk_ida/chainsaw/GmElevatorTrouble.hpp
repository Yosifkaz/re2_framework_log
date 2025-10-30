#pragma once
#include ".\GmElevator.hpp"
class chainsaw::GmElevatorTrouble;
class chainsaw::ContextID;
class via::motion::TreeLayer;
class via::GameObject;
class chainsaw::GmKeyBundleAttachment;
class chainsaw::PlayerBaseContext;
class chainsaw::MotionJackSupplier;
class via::physics::Collider;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmElevatorTrouble : public chainsaw::GmElevator {
public:
    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmElevatorTrouble* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* pc; // 0x30
    }; // Size: 0x38

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x220
    via::motion::TreeLayer* _BoxMotion; // 0x228
    via::motion::TreeLayer* _BoxDoorMotion; // 0x230
    via::motion::TreeLayer* _OuterDoorMotion; // 0x238
    via::GameObject* _BoxDoorObj; // 0x240
    via::GameObject* _IconPosUseItem; // 0x248
    via::GameObject* _IconPosOpen; // 0x250
    via::physics::Collider* _ColTerrain; // 0x258
    chainsaw::GmKeyBundleAttachment* _Keys; // 0x260
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x268
}; // Size: 0x270
#pragma pack(pop)
