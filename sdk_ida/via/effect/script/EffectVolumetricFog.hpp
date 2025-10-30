#pragma once
#include "..\..\vec4.hpp"
#include "..\..\vec3.hpp"
#include "..\..\Quaternion.hpp"
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\OBB.hpp"
#include "..\..\Color.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\..\System\Enum.hpp"
class System::String__;
class via::render::VolumetricFog;
class via::render::ByteBufferResourceHolder;
class via::render::TextureResourceHolder;
class System::Collections::Generic::Dictionary_2_System::String_System::UInt32_;
class System::String;
class via::Prefab;
class via::render::MeshResourceHolder;
class via::render::MeshMaterialResourceHolder;
class System::Collections::Generic::List_1_via::effect::script::EffectVolumetricFog::VolumetricFogMaterialParam_;
class System::Collections::Generic::List_1_via::render::MaterialParam_;
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::EffectVolumetricFog : public via::behavior::EffectEvent {
public:
    class VolumetricFogMaterialParam : public via::clr::ManagedObject {
    public:
        class Property__ {
        }; // Size: 0x0

        class Property : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t ProertyType; // 0x10
        char pad_14[0x4];
        System::String__* _MaterialDisplay_k__BackingField; // 0x18
        System::Collections::Generic::Dictionary_2_System::String_System::UInt32_* _MaterialValueTypeDict_k__BackingField; // 0x20
        System::String* VariableName; // 0x28
        via::vec4 ValueF4; // 0x30
        via::render::ByteBufferResourceHolder* ValueB; // 0x50
        char pad_58[0x8];
    }; // Size: 0x60

    class VolumetricFogMaterialParam__ {
    }; // Size: 0x0

    class VolumetricFogInfo : public via::clr::ManagedObject {
    public:
        via::render::VolumetricFog* VolumetricFog; // 0x10
    }; // Size: 0x18

    class VolumetricFogInfo__ {
    }; // Size: 0x0

    class ObbLocation : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        via::vec3 AddExtend; // 0x30
    }; // Size: 0x4c

    class ObbLocation__ {
    }; // Size: 0x0

    class VolumetricFogFollowEnum__ {
    }; // Size: 0x0

    class VolumetricFogFollowEnum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::Prefab* VolumetricFogPrefab; // 0x100
    int32_t FollowEffect; // 0x108
    uint32_t VolumeType; // 0x10c
    via::OBB OBB; // 0x110
    char pad_17c[0x34];
    via::render::MeshResourceHolder* MeshResource; // 0x1b0
    bool OBBEnabled; // 0x1b8
    char pad_1b9[0x3];
    via::Color Color; // 0x1bc
    via::vec3 ReferenceAltitude; // 0x1d0
    char pad_1ec[0x4];
    via::render::MeshMaterialResourceHolder* CustomMaterialResource; // 0x1f0
    System::Collections::Generic::List_1_via::effect::script::EffectVolumetricFog::VolumetricFogMaterialParam_* MaterialParamWrapperList; // 0x1f8
    via::effect::script::EffectVolumetricFog::VolumetricFogInfo__* VolumetricFogInfos; // 0x200
    via::effect::script::EffectVolumetricFog::ObbLocation__* ObbLocations; // 0x208
    System::Collections::Generic::List_1_via::render::MaterialParam_* MaterialParamList; // 0x210
    bool IsValid; // 0x218
    bool EffectVolumetricFogOff; // 0x219
    char pad_21a[0x6];
    via::GameObject* VolumetricFogObj; // 0x220
    bool IsUpdatePrefab; // 0x228
    char pad_229[0x7];
}; // Size: 0x230
#pragma pack(pop)
