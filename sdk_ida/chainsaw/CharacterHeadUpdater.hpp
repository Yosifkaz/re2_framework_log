#pragma once
#include "..\System\Nullable_1_chainsaw\CameraDefine\Role_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ControlMode_.hpp"
#include "..\via\vec3.hpp"
#include ".\HeadUpdater.hpp"
class chainsaw::ActionTarget;
class chainsaw::ContextID;
class share::hid::Command;
class via::GameObject;
class System::Action_1_chainsaw::CharacterContext_;
class chainsaw::ActionTrigger_1_chainsaw::character::ControlMode_;
class chainsaw::CharacterBodyUpdater;
class chainsaw::CycleEventTimer;
class chainsaw::CharacterHeadActionDriver;
class chainsaw::CharacterParameter;
class chainsaw::CharacterHeadAccessoryDriver;
class System::Collections::Generic::List_1_chainsaw::CharacterHeadDriver_;
class chainsaw::NavigationSupporter;
class System::Action_2_via::GameObject_via::GameObject_;
class System::Action;
class System::Collections::Generic::Dictionary_2_chainsaw::Configuration_System::Collections::Generic::HashSet_1_14703505685371197512;
class System::Collections::Generic::Dictionary_2_chainsaw::Configuration_System::Collections::Generic::List_1_via12684661199955017282;
#pragma pack(push, 1)
class chainsaw::CharacterHeadUpdater : public chainsaw::HeadUpdater {
public:
    int32_t _CharacterCategory_k__BackingField; // 0x90
    int32_t _InstanceDemandID_k__BackingField; // 0x94
    chainsaw::ContextID* _InstanceParentID_k__BackingField; // 0x98
    int32_t _UsePurpose_k__BackingField; // 0xa0
    System::Nullable_1_chainsaw::character::ControlMode_ _TempControlMode; // 0xa4
    char pad_bc[0x4];
    share::hid::Command* _Command_k__BackingField; // 0xc0
    via::GameObject* _BodyGameObject_k__BackingField; // 0xc8
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0xd0
    float _MoveIntensity_k__BackingField; // 0xd8
    char pad_dc[0x4];
    via::vec3 _MoveDirection_k__BackingField; // 0xe0
    char pad_fc[0x4];
    float _WatchIntensity_k__BackingField; // 0x100
    char pad_104[0xc];
    via::vec3 _WatchDirection_k__BackingField; // 0x110
    char pad_12c[0x4];
    chainsaw::CycleEventTimer* PuppetWarpEventTimer; // 0x130
    chainsaw::CharacterHeadActionDriver* _ActionDriver_k__BackingField; // 0x138
    chainsaw::CharacterHeadAccessoryDriver* _AccessoryDriver_k__BackingField; // 0x140
    System::Collections::Generic::List_1_chainsaw::CharacterHeadDriver_* _ManagedDrivers_k__BackingField; // 0x148
    chainsaw::CharacterParameter* _CharacterParameter_k__BackingField; // 0x150
    chainsaw::NavigationSupporter* _NavigationSupporter_k__BackingField; // 0x158
    System::Action_2_via::GameObject_via::GameObject_* OnChangedBodyGameObject; // 0x160
    System::Action* OnConfigured; // 0x168
    System::Action* OnDeconfigured; // 0x170
    System::Action_1_chainsaw::CharacterContext_* OnLinked; // 0x178
    System::Action_1_chainsaw::CharacterContext_* OnUnlink; // 0x180
    System::Collections::Generic::Dictionary_2_chainsaw::Configuration_System::Collections::Generic::HashSet_1_14703505685371197512* ConfigComponents; // 0x188
    System::Collections::Generic::Dictionary_2_chainsaw::Configuration_System::Collections::Generic::List_1_via12684661199955017282* ConfigCreatedComponents; // 0x190
    char pad_198[0x8];
}; // Size: 0x1a0
#pragma pack(pop)
