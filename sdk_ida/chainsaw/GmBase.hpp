#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::GimmickContext;
class chainsaw::GimmickCore;
class via::GameObject;
class chainsaw::ContextID;
class System::Action_1_chainsaw::HitController::DamageInfo_;
#pragma pack(push, 1)
class chainsaw::GmBase : public chainsaw::AppBehaviorBase {
public:
    class GmParamCommon : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class GmParamUser : public chainsaw::GmBase::GmParamCommon {
    public:
        uint32_t Code; // 0x10
    }; // Size: 0x14

    class DefaultAttrIndex__ {
    }; // Size: 0x0

    class DefaultAttrIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickCore* _Core_k__BackingField; // 0x50
    chainsaw::ContextID* _ID_k__BackingField; // 0x58
    chainsaw::GimmickContext* _Context_k__BackingField; // 0x60
    bool _HasInitialized_k__BackingField; // 0x68
    char pad_69[0x7];
    via::GameObject* _ParamObject; // 0x70
    System::Action_1_chainsaw::HitController::DamageInfo_* _OnHitDamage; // 0x78
}; // Size: 0x80
#pragma pack(pop)
