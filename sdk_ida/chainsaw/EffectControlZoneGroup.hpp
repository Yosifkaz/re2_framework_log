#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::EffectControlZoneGroup::ControlInfo_;
#pragma pack(push, 1)
class chainsaw::EffectControlZoneGroup : public chainsaw::AppBehaviorBase {
public:
    class ControlInfo : public via::clr::ManagedObject {
    public:
        via::GameObjectRef _TargetObject; // 0x10
    }; // Size: 0x40

    class ControlInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EffectControlZoneGroup::ControlInfo_* _ControlList; // 0x50
    bool _InZone; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
