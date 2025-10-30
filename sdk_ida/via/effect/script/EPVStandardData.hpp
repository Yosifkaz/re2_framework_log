#pragma once
#include "..\..\vec3.hpp"
#include "..\..\Color.hpp"
#include ".\EPVDataBase.hpp"
#include ".\EPVDataElement.hpp"
class System::Collections::Generic::List_1_via::effect::script::GroupNameParameter_;
class System::String;
class System::Collections::Generic::List_1_via::effect::script::EffectCustomExternParameter_;
class System::Collections::Generic::IEnumerator_1_via::effect::script::EPVStandardData::Element_;
class System::Collections::Generic::List_1_via::effect::script::EffectManager::LODInfo_;
class via::effect::script::EPVStandardData;
#pragma pack(push, 1)
class via::effect::script::EPVStandardData : public via::effect::script::EPVDataBase {
public:
    class Element__ {
    }; // Size: 0x0

    class Element : public via::effect::script::EPVDataElement {
    public:
        uint32_t ID; // 0x50
        int32_t RelationType; // 0x54
        bool InitlizationParentScale; // 0x58
        char pad_59[0x3];
        int32_t ParentDegree; // 0x5c
        int32_t RelationChildId; // 0x60
        char pad_64[0x4];
        System::String* JointName; // 0x68
        float UnparentFrame; // 0x70
        char pad_74[0xc];
        via::vec3 Offset; // 0x80
        char pad_9c[0x4];
        via::vec3 Rotation; // 0xa0
        char pad_bc[0x4];
        float LifeFrame; // 0xc0
        int32_t EndType; // 0xc4
        int32_t ActionOnProviderDestroy; // 0xc8
        int32_t ActionOnParentDisappear; // 0xcc
        bool IsCameraDirection; // 0xd0
        bool IsLanding; // 0xd1
        bool IsUseTerrainNormal; // 0xd2
        char pad_d3[0x1];
        float SearchTerrainDistance; // 0xd4
        bool IgnoreLandingPosition; // 0xd8
        char pad_d9[0x3];
        float CamNodeBillbardSec; // 0xdc
        bool SeparateParentScale; // 0xe0
        char pad_e1[0x3];
        float DelayFrame; // 0xe4
        uint32_t LoopFrame; // 0xe8
        uint32_t LoopDispersionFrame; // 0xec
        float PlaySpeed; // 0xf0
        bool RelationMotionSpeed; // 0xf4
        bool IsRelationMirror; // 0xf5
        bool ColorEnable; // 0xf6
        char pad_f7[0x1];
        via::Color Color; // 0xf8
        char pad_10c[0x4];
        System::Collections::Generic::List_1_via::effect::script::GroupNameParameter_* GroupNameParameters; // 0x110
        bool CustomLOD; // 0x118
        char pad_119[0x7];
        System::Collections::Generic::List_1_via::effect::script::EffectManager::LODInfo_* LODLevels; // 0x120
        uint32_t UserBit; // 0x128
        char pad_12c[0x4];
    }; // Size: 0x130

    class _getElements_d__3 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EPVStandardData::Element* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EPVStandardData* __4__this; // 0x28
        uint32_t elementID; // 0x30
        uint32_t __3__elementID; // 0x34
        System::Collections::Generic::IEnumerator_1_via::effect::script::EPVStandardData::Element_* __7__wrap1; // 0x38
    }; // Size: 0x40

    class _getElementsFromIndex_d__4 {
    public:
        char pad_0[0x10];
        int32_t __1__state; // 0x10
        char pad_14[0x4];
        via::effect::script::EPVStandardData::Element* __2__current; // 0x18
        int32_t __l__initialThreadId; // 0x20
        char pad_24[0x4];
        via::effect::script::EPVStandardData* __4__this; // 0x28
        int32_t index; // 0x30
        int32_t __3__index; // 0x34
    }; // Size: 0x38

    char pad_50[0x10];
    uint32_t Version; // 0x60
}; // Size: 0x64
#pragma pack(pop)
