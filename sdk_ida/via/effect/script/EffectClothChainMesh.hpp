#pragma once
#include "..\..\Range.hpp"
#include "..\..\behavior\EffectEvent.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_via::render::MaterialParam_;
class System::Collections::Generic::List_1_via::effect::script::EffectClothChainMesh::ClothChain_;
class via::GameObject;
class System::String;
class via::effect::script::TinyTimer;
class via::render::Mesh;
class via::motion::Chain;
class via::Prefab;
#pragma pack(push, 1)
class via::effect::script::EffectClothChainMesh : public via::behavior::EffectEvent {
public:
    class ClothChain : public via::clr::ManagedObject {
    public:
        via::GameObject* Obj; // 0x10
        via::render::Mesh* Mesh; // 0x18
        via::motion::Chain* Chain; // 0x20
        System::Collections::Generic::List_1_via::render::MaterialParam_* MaterialParams; // 0x28
        bool IsFinish; // 0x30
        char pad_31[0x7];
        via::effect::script::TinyTimer* Timer; // 0x38
        bool IsSetRate; // 0x40
        char pad_41[0x7];
        System::String* valiableName; // 0x48
        float startRate; // 0x50
        float endRate; // 0x54
    }; // Size: 0x58

    class ClothChain__ {
    }; // Size: 0x0

    char pad_100[0x4];
    via::Range ElasticRange; // 0x104
    via::Range ScaleZ; // 0x11c
    char pad_134[0x4];
    System::String* MaterialRangeName; // 0x138
    via::Range MaterialRangeValue; // 0x140
    float DurationFrame; // 0x158
    bool UseFixRotation; // 0x15c
    char pad_15d[0x3];
    via::Range RotationXRange; // 0x160
    System::Collections::Generic::List_1_via::effect::script::EffectClothChainMesh::ClothChain_* ClothChains; // 0x178
    float dampingRate; // 0x180
    float elasticRate; // 0x184
    float scalerAdd; // 0x188
    float scalerCoef; // 0x18c
    bool IsValid; // 0x190
    bool EffectClothChainMeshOff; // 0x191
    char pad_192[0x6];
}; // Size: 0x198
#pragma pack(pop)
