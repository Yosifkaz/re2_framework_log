#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\vec2.hpp"
#include "..\..\Float4.hpp"
#include "..\..\..\System\MulticastDelegate.hpp"
#include "..\..\Color.hpp"
#include "..\..\Range.hpp"
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\..\System\Enum.hpp"
class via::render::RenderEntity__;
class via::render::TextureResourceHolder;
class System::String;
class via::Prefab;
class via::timeline::TimelineBaseResourceHolder;
class System::Collections::Generic::List_1_via::effect::script::EffectDecal::MaterialParam_;
class via::render::VolumeDecal__;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::EffectDecal : public via::behavior::EffectEvent {
public:
    class MaterialParam : public via::clr::ManagedObject {
    public:
        class getBool : public System::MulticastDelegate {
        }; // Size: 0x10

        class getF4 : public System::MulticastDelegate {
        }; // Size: 0x10

        class getF : public System::MulticastDelegate {
        }; // Size: 0x10

        class getColor : public System::MulticastDelegate {
        }; // Size: 0x10

        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t ValueType; // 0x10
        char pad_14[0x4];
        System::String* VariableName; // 0x18
        uint32_t VariableNameHash; // 0x20
        float ValueF; // 0x24
        via::Float4 ValueF4; // 0x28
        bool IsRelationLife; // 0x48
        char pad_49[0x7];
        via::effect::script::EffectDecal::MaterialParam::getBool* getBool_handle; // 0x50
        via::effect::script::EffectDecal::MaterialParam::getF4* getF4_handle; // 0x58
        via::effect::script::EffectDecal::MaterialParam::getF* getF_handle; // 0x60
        via::effect::script::EffectDecal::MaterialParam::getColor* getColor_handle; // 0x68
    }; // Size: 0x70

    class MaterialParam__ {
    }; // Size: 0x0

    class ObbLocation : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        via::vec3 AddExtend; // 0x30
    }; // Size: 0x4c

    class ObbLocation__ {
    }; // Size: 0x0

    class LifeAnimation : public via::clr::ManagedObject {
    public:
        class LifeState__ {
        }; // Size: 0x0

        class LifeState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _AnimationType; // 0x10
        float _AppearFrame; // 0x14
        float _KeepFrame; // 0x18
        float _VanishFrame; // 0x1c
        int32_t _State_k__BackingField; // 0x20
        float _Rate_k__BackingField; // 0x24
        float LifeTimer; // 0x28
    }; // Size: 0x2c

    class DecalDirectionEnum__ {
    }; // Size: 0x0

    class DecalUpEnum__ {
    }; // Size: 0x0

    class DecalFollowEnum__ {
    }; // Size: 0x0

    class AnimationType__ {
    }; // Size: 0x0

    class LifeAnimType__ {
    }; // Size: 0x0

    class MultiplyParticleColorTarget__ {
    }; // Size: 0x0

    class DecalDirectionEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DecalUpEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MultiplyParticleColorTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AnimationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DecalFollowEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LifeAnimType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t DecalDirection; // 0x100
    int32_t DecalUpDirection; // 0x104
    float RandomRollRange; // 0x108
    int32_t ProjectionShape; // 0x10c
    via::vec3 Extent; // 0x110
    float SearchTerrainDistance; // 0x12c
    via::Color BaseColorMod; // 0x130
    via::Color _EffectedEmissiveMod; // 0x144
    System::String* EmissiveIntensityExternName; // 0x158
    int32_t MultiplyParticleColor; // 0x160
    float NormalMod; // 0x164
    int32_t AlphaMaskRangeAnimType; // 0x168
    char pad_16c[0x4];
    via::vec2 AlphaMaskRange; // 0x170
    char pad_188[0x8];
    via::vec2 Alpha0; // 0x190
    char pad_1a8[0x8];
    float Falloff_Radius; // 0x1b0
    float Falloff_Gradient; // 0x1b4
    float AngleThreshold; // 0x1b8
    via::Range OBBScalarAdd; // 0x1bc
    via::Range OBBScalarXCoef; // 0x1d4
    bool EnableUVRect; // 0x1ec
    char pad_1ed[0x3];
    via::vec2 UVOffset; // 0x1f0
    char pad_208[0x8];
    via::vec2 NormalUVOffset; // 0x210
    char pad_228[0x8];
    via::Range PyramidAngle; // 0x230
    bool UseExpensiveParallax; // 0x248
    char pad_249[0x3];
    float ParallaxHeight; // 0x24c
    bool UseFlowmap_BaseColor; // 0x250
    bool UseFlowmap_Emmisive; // 0x251
    bool UseFlowmap_Normal; // 0x252
    char pad_253[0x1];
    float FlowScale_Gradient; // 0x254
    float FlowScale_Texture; // 0x258
    float FlowSpeed; // 0x25c
    bool EnableDistortion; // 0x260
    char pad_261[0x3];
    float Distortion; // 0x264
    float TextureNormalRate; // 0x268
    bool EnablePoisson; // 0x26c
    char pad_26d[0x3];
    uint32_t ShaderType; // 0x270
    via::Color GreenChColor; // 0x274
    float RedChIntensity; // 0x288
    float CommonAlpha; // 0x28c
    bool GreenChLighting; // 0x290
    bool RedChLighting; // 0x291
    char pad_292[0x2];
    float GreenChLife; // 0x294
    int32_t GreenChLifeAnimType; // 0x298
    via::Range GreenChLifeAnimAppear; // 0x29c
    float RedChAlphaToB; // 0x2b4
    int32_t RedChAlphaToBAnimType; // 0x2b8
    via::Range RedChAlphaToBAnimAppear; // 0x2bc
    via::Color SpecularColor; // 0x2d4
    float SpecularLife; // 0x2e8
    int32_t SpecularLifeAnimType; // 0x2ec
    via::Range SpecularLifeAnimAppear; // 0x2f0
    float SheetLife; // 0x308
    int32_t SheetLifeAnimType; // 0x30c
    via::Range SheetLifeAnimAppear; // 0x310
    float GtoBLife; // 0x328
    int32_t GtoBLifeAnimType; // 0x32c
    via::Range GtoBLifeAnimAppear; // 0x330
    float Influence; // 0x348
    float Ratio; // 0x34c
    float BlendBaseColor; // 0x350
    via::Color Tint; // 0x354
    bool UseFlowMap; // 0x368
    char pad_369[0x7];
    via::render::TextureResourceHolder* FlowTexture; // 0x370
    float Strength; // 0x378
    float StrengthCoefficient; // 0x37c
    float Speed; // 0x380
    float SpeedCoefficient; // 0x384
    bool ApplyToBaseColor; // 0x388
    bool ApplyToNormal; // 0x389
    bool ApplyToRoughness; // 0x38a
    bool ApplyToEmissive; // 0x38b
    char pad_38c[0x4];
    via::timeline::TimelineBaseResourceHolder* TimelineAsset; // 0x390
    bool TimelineLoop; // 0x398
    bool IsTimeline; // 0x399
    char pad_39a[0x6];
    System::Collections::Generic::List_1_via::effect::script::EffectDecal::MaterialParam_* MaterialParameterList; // 0x3a0
    via::render::VolumeDecal__* Decals; // 0x3a8
    via::render::RenderEntity__* DecalBases; // 0x3b0
    via::effect::script::EffectDecal::ObbLocation__* ObbLocations; // 0x3b8
    bool IsValid; // 0x3c0
    char pad_3c1[0x3];
    float RetryTimer; // 0x3c4
    int32_t RetryCount; // 0x3c8
    char pad_3cc[0x4];
    via::vec3 obbDirection; // 0x3d0
    float scaleX; // 0x3ec
    float scaleXCoef; // 0x3f0
    float scaleZ; // 0x3f4
    float scaleZCoef; // 0x3f8
    char pad_3fc[0x4];
    via::GameObject* DecalObj; // 0x400
    bool EffectDecalOff; // 0x408
    char pad_409[0x3];
    int32_t _MaterialSettingCounter; // 0x40c
    via::effect::script::EffectDecal::LifeAnimation* _GreenChLifeAnimation; // 0x410
    via::effect::script::EffectDecal::LifeAnimation* _RedChAlphaToBAnimation; // 0x418
    via::effect::script::EffectDecal::LifeAnimation* _SpecularLifeAnimation; // 0x420
    via::effect::script::EffectDecal::LifeAnimation* _SheetLifeAnimation; // 0x428
    via::effect::script::EffectDecal::LifeAnimation* _GtoBLifeAnimation; // 0x430
    char pad_438[0x8];
}; // Size: 0x440
#pragma pack(pop)
