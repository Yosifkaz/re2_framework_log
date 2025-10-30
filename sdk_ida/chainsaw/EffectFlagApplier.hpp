#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::effect::script::EnvironmentEffectManager;
#pragma pack(push, 1)
class chainsaw::EffectFlagApplier : public chainsaw::AppBehaviorBase {
public:
    class ExternalPropertiesStateControl : public via::clr::ManagedObject {
    public:
        int32_t _ExternalPropertiesIdx; // 0x10
        char pad_14[0x4];
        System::Guid _Flag; // 0x18
    }; // Size: 0x38

    class ExternalPropertiesStateControl__ {
    }; // Size: 0x0

    chainsaw::EffectFlagApplier::ExternalPropertiesStateControl__* _PropertiesList; // 0x50
    via::effect::script::EnvironmentEffectManager* _RefEffectManager; // 0x58
}; // Size: 0x60
#pragma pack(pop)
