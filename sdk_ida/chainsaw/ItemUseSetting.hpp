#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class CameraDataContainer;
class WorkUseItem;
#pragma pack(push, 1)
class chainsaw::ItemUseSetting : public chainsaw::AppBehaviorBase {
public:
    class SettingData : public chainsaw::AppObjectBase {
    public:
        System::String* KeyName; // 0x10
        chainsaw::ClapperboardMediator::CameraDataContainer* Camera; // 0x18
    }; // Size: 0x20

    class SettingData__ {
    }; // Size: 0x0

    class __c__DisplayClass4_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem::WorkUseItem* wk; // 0x10
    }; // Size: 0x18

    chainsaw::ItemUseSetting::SettingData__* _Data; // 0x50
}; // Size: 0x58
#pragma pack(pop)
