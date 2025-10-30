#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmWoodBoxBase.hpp"
class chainsaw::HitController;
class via::navigation::AIMapEffector;
class chainsaw::InteractTriggerKey;
class chainsaw::GmOptionGenerateDropItem;
class chainsaw::GmSmoothWoodBox;
class via::GameObject;
class via::physics::Colliders;
class chainsaw::GmOptionSmoothWoodBox;
class chainsaw::GmOptionHide;
class chainsaw::RigidBodyPlaySettings;
class chainsaw::GmWoodBox;
class System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::PickedUpBase::CollisionHitWork_;
#pragma pack(push, 1)
class chainsaw::GmSmoothWoodBox : public chainsaw::GmWoodBoxBase {
public:
    class __c__DisplayClass52_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSmoothWoodBox* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class HeightType__ {
    }; // Size: 0x0

    class HeightType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitCtrlAfter; // 0x130
    via::GameObject* _ObjBefore; // 0x138
    via::GameObject* _ObjAfter; // 0x140
    via::physics::Colliders* _Cols; // 0x148
    via::navigation::AIMapEffector* _NaviCut; // 0x150
    chainsaw::GmOptionSmoothWoodBox* _Option; // 0x158
    chainsaw::GmOptionGenerateDropItem* _OptionGenerateItem; // 0x160
    chainsaw::GmOptionHide* _OptionHide; // 0x168
    chainsaw::RigidBodyPlaySettings* _RBPSettings; // 0x170
    bool _IsUpper; // 0x178
    char pad_179[0x3];
    int32_t _HeightType; // 0x17c
    int32_t _RandomDropItemNum; // 0x180
    char pad_184[0xc];
    via::vec3 _DropItemPositionOffset; // 0x190
    char pad_1ac[0x4];
    System::Collections::Generic::Dictionary_2_via::GameObject_chainsaw::PickedUpBase::CollisionHitWork_* _CollisionHitWork; // 0x1b0
    via::GameObject* _DropItemPos; // 0x1b8
    bool _CauseOccur; // 0x1c0
    char pad_1c1[0xf];
}; // Size: 0x1d0
#pragma pack(pop)
