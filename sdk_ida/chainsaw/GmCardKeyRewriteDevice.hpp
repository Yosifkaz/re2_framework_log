#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IGmPowerSupplySource;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::InteractTriggerUseItem;
class chainsaw::GmCardKeyRewriteDevice;
class chainsaw::ContextID;
class via::physics::Colliders;
class via::GameObject;
class via::render::Mesh;
class via::physics::Collider;
class chainsaw::PortrayalSettings;
class chainsaw::MessageSettings;
class chainsaw::SoundContainerApp;
class chainsaw::ItemID__;
class chainsaw::CheckFlagSettings;
class via::gui::Panel;
class chainsaw::SetFlagSettings;
class chainsaw::GmCardKeyRewriteDeviceCover;
class chainsaw::GmCardKeyRewriteDeviceWrench;
class chainsaw::ClapperboardSettings;
class chainsaw::MotionJackSupplier;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::GmCardKeyRewriteDevice : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x10
        chainsaw::GmCardKeyRewriteDevice* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmCardKeyRewriteDevice* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _MapName; // 0x90
    int32_t _Rno; // 0x98
    int32_t _PrevRoutine; // 0x9c
    int32_t _AttrTmp; // 0xa0
    char pad_a4[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    chainsaw::MessageSettings* _Msg; // 0xb0
    chainsaw::SoundContainerApp* _Snd; // 0xb8
    chainsaw::ItemID__* _UseItems; // 0xc0
    via::gui::Panel* _MainPanel; // 0xc8
    via::gui::Panel* _ProgressBarPanel; // 0xd0
    chainsaw::SetFlagSettings* _SetFlagSettings; // 0xd8
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0xe0
    via::GameObject* _CoverObject; // 0xe8
    chainsaw::GmCardKeyRewriteDeviceCover* _Cover; // 0xf0
    chainsaw::GmCardKeyRewriteDeviceWrench* _Wrench; // 0xf8
    via::GameObject* _PowerIconPos; // 0x100
    via::GameObject* _CardIconPos; // 0x108
    via::render::Mesh* _Mesh; // 0x110
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x118
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x120
    chainsaw::CharacterContext* _User; // 0x128
    via::motion::MotionFsm2* _MotFsm; // 0x130
    via::GameObject* _FirstCol; // 0x138
    via::physics::Colliders* _Cols; // 0x140
    via::physics::Collider* _KeyCol; // 0x148
    via::physics::Collider* _UseItemCol; // 0x150
    float _Timer; // 0x158
    float _Time; // 0x15c
    bool _IsMultiShot; // 0x160
    char pad_161[0x7];
    chainsaw::IGmPowerSupplySource* _PowerSupplySource; // 0x168
    System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _OnEnd; // 0x170
    chainsaw::ContextID* _EnemyContextID; // 0x178
}; // Size: 0x180
#pragma pack(pop)
