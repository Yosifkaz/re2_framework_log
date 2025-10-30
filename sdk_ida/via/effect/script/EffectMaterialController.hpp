#pragma once
#include "..\..\Range.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\Color.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\..\System\Enum.hpp"
class via::GameObject;
class via::relib::effect::behavior::ReLibEPVStandardChild;
class via::effect::script::EnvironmentEffectManager;
class via::render::Mesh;
class System::Collections::Generic::List_1_via::effect::script::EffectMaterialController::MaterialInfo_;
class via::effect::script::TinyTimer;
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EffectMaterialController::MaterialContainer_;
class via::effect::script::ObjectEffectManager;
class via::effect::script::ObjectEffectManager2;
class via::effect::script::EventEffectManager;
#pragma pack(push, 1)
class via::effect::script::EffectMaterialController : public via::behavior::EffectEvent {
public:
    class MaterialContainer : public via::clr::ManagedObject {
    public:
        via::GameObject* _Owner; // 0x10
        via::render::Mesh* _cpMesh; // 0x18
        System::String* _MaterialName; // 0x20
        System::String* _VariableName; // 0x28
        System::Collections::Generic::List_1_via::effect::script::EffectMaterialController::MaterialInfo_* _MaterialInfoList; // 0x30
        int32_t _DestType; // 0x38
        uint32_t _DestFloat4; // 0x3c
        bool _IsColorParam; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class MaterialContainer__ {
    }; // Size: 0x0

    class MaterialInfo : public via::clr::ManagedObject {
    public:
        uint32_t Material; // 0x10
        uint32_t Variable; // 0x14
        via::render::Mesh* Mesh; // 0x18
        System::String* MaterialName; // 0x20
        System::String* VariableName; // 0x28
        via::GameObject* Owner; // 0x30
        bool NeedAlphaTest; // 0x38
        char pad_39[0x3];
        uint32_t DestFloat4; // 0x3c
    }; // Size: 0x40

    class MaterialInfo__ {
    }; // Size: 0x0

    class PlayTypeEnum__ {
    }; // Size: 0x0

    class DestinationType__ {
    }; // Size: 0x0

    class DestinationFloat4__ {
    }; // Size: 0x0

    class PlayTypeEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DestinationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DestinationFloat4 : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* VariableName; // 0x100
    float StartRate; // 0x108
    float EndRate; // 0x10c
    via::Range BlinkFrame; // 0x110
    uint32_t DestFloat4; // 0x128
    bool ColorParam; // 0x12c
    char pad_12d[0x3];
    via::Color StartColor; // 0x130
    char pad_144[0x4];
    via::render::Mesh* cachedMesh; // 0x148
    bool IsEnableAmplitudeRange; // 0x150
    bool IsEnableAmplitudeTimer; // 0x151
    char pad_152[0x6];
    via::effect::script::TinyTimer* BlinkTimer; // 0x158
    float PrevAmplitude; // 0x160
    float NextAmplitude; // 0x164
    float ValueRate; // 0x168
    float keepRate; // 0x16c
    bool isKeepSet; // 0x170
    char pad_171[0x7];
    System::Collections::Generic::List_1_via::effect::script::EffectMaterialController::MaterialContainer_* MaterialContainerList; // 0x178
    via::relib::effect::behavior::ReLibEPVStandardChild* cachedReLibEPVStandardChildr; // 0x180
    via::effect::script::ObjectEffectManager* cachedObjectEffectManager; // 0x188
    via::effect::script::ObjectEffectManager2* cachedObjectEffectManager2; // 0x190
    via::effect::script::EnvironmentEffectManager* cachedEnvironmentEffectManager; // 0x198
    via::effect::script::EventEffectManager* cachedEventEffectManager; // 0x1a0
}; // Size: 0x1a8
#pragma pack(pop)
