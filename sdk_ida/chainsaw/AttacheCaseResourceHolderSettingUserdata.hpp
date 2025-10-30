#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::GuiPrefabController;
#pragma pack(push, 1)
class chainsaw::AttacheCaseResourceHolderSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class ModelSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _AttacheCaseKind; // 0x10
        char pad_14[0x4];
        chainsaw::GuiPrefabController* _PrefabController; // 0x18
        chainsaw::GuiPrefabController* _LightPrefabController; // 0x20
        chainsaw::GuiPrefabController* _GridPrefabController; // 0x28
    }; // Size: 0x30

    class ModelSetting__ {
    }; // Size: 0x0

    class SkinSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _AttacheCaseKind; // 0x10
        int32_t _SkinItemId; // 0x14
        chainsaw::GuiPrefabController* _PrefabController; // 0x18
    }; // Size: 0x20

    class SkinSetting__ {
    }; // Size: 0x0

    chainsaw::AttacheCaseResourceHolderSettingUserdata::ModelSetting__* _ModelSettings; // 0x20
    chainsaw::AttacheCaseResourceHolderSettingUserdata::SkinSetting__* _SkinSettings; // 0x28
}; // Size: 0x30
#pragma pack(pop)
