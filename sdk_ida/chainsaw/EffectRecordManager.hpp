#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include "..\share\SaveDataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class via::relib::effect::behavior::MarkSystem::DecalOrder;
class via::GameObject;
class System::String;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EffectRecordManager::ClothBreakInfoLis632871229474935348;
class via::render::TextureResourceHolder;
class System::Collections::Generic::Dictionary_2_chainsaw::EffectRecordManager::Effect_Category_chainsaw::Effect1100818573588798233;
class System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_;
class System::Collections::Generic::Queue_1_chainsaw::EffectRecordManager::Decal_;
class via::relib::effect::behavior::ReLibMarkStampController;
class System::Collections::Generic::Dictionary_2_System::UInt32_via::render::TextureResourceHolder_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EffectRecordManager::ClothBreakParamet14050432699066096811;
#pragma pack(push, 1)
class chainsaw::EffectRecordManager : public AppSingletonBase {
public:
    class GameSaveData : public share::SaveDataBase {
    public:
        class DecalData : public via::clr::ManagedObject {
        public:
            via::vec3 Position; // 0x10
            char pad_2c[0x4];
            via::vec3 Direction; // 0x30
            char pad_4c[0x4];
        }; // Size: 0x50

        class DecalData__ {
        }; // Size: 0x0

        chainsaw::EffectRecordManager::GameSaveData::DecalData__* _RecordDatas; // 0x18
        chainsaw::EffectRecordManager::GameSaveData::DecalData__* _SpecialRecordDatas; // 0x20
    }; // Size: 0x28

    class Decal : public via::clr::ManagedObject {
    public:
        chainsaw::EffectRecordManager::GameSaveData::DecalData* Data; // 0x10
        via::GameObject* Instance; // 0x18
    }; // Size: 0x20

    class Decal__ {
    }; // Size: 0x0

    class Effect_Category__ {
    }; // Size: 0x0

    class Effect_EmitPriority__ {
    }; // Size: 0x0

    class DecalLimit : public chainsaw::AppObjectBase {
    public:
        int32_t FootStepMaxNum; // 0x10
        int32_t DecalMaxNum; // 0x14
        int32_t SpecialDecalMaxNum; // 0x18
        int32_t EffectEmitNum; // 0x1c
    }; // Size: 0x20

    class ClothBreakClusterInfo : public chainsaw::AppObjectBase {
    public:
        int32_t _BreakType; // 0x10
        char pad_14[0x4];
        System::String* _ClothBreakPatternName; // 0x18
        System::String* _ClusterName; // 0x20
        uint32_t _ClusterNameHash; // 0x28
        uint32_t _ClothBreakPatternNameHash; // 0x2c
        via::render::TextureResourceHolder* _LeftTexture; // 0x30
        via::render::TextureResourceHolder* _RightTexture; // 0x38
    }; // Size: 0x40

    class ClothBreakClusterInfo__ {
    }; // Size: 0x0

    class ClothBreakInfoList : public chainsaw::AppObjectBase {
    public:
        System::String* _PartsID; // 0x10
        uint32_t _PartsIDHash; // 0x18
        char pad_1c[0x4];
        chainsaw::EffectRecordManager::ClothBreakClusterInfo__* _ClothBreakClusterInfoList; // 0x20
    }; // Size: 0x28

    class ClothBreakInfoList__ {
    }; // Size: 0x0

    class ClothBreakParameter : public chainsaw::AppObjectBase {
    public:
        float _AlphaIntensity; // 0x10
        float _VScale; // 0x14
        float _UScale; // 0x18
        bool _MultiDamageON; // 0x1c
        char pad_1d[0x3];
        float _UV_Y_Offset2; // 0x20
        bool _DamageON; // 0x24
        bool _DropBool; // 0x25
        char pad_26[0x2];
        float _Default_Y_OffSet; // 0x28
        float _UV_X_Offset; // 0x2c
        float _UV_Y_ScaleOffset; // 0x30
        float _UV_Y_Offset; // 0x34
        via::render::TextureResourceHolder* _ClothDamageMap; // 0x38
        float _Tear_UV_Y_Offset; // 0x40
        float _Tear; // 0x44
    }; // Size: 0x48

    class ClothBreakParameter__ {
    }; // Size: 0x0

    class ClothBreakParameterPair : public chainsaw::AppObjectBase {
    public:
        System::String* _PatternName; // 0x10
        uint32_t _PatternNameHash; // 0x18
        char pad_1c[0x4];
        chainsaw::EffectRecordManager::ClothBreakParameter* _ClothBreakParam; // 0x20
    }; // Size: 0x28

    class ClothBreakParameterPair__ {
    }; // Size: 0x0

    class StampData : public via::clr::ManagedObject {
    public:
        uint32_t JointHash; // 0x10
        char pad_14[0xc];
        via::vec3 LocalPosition; // 0x20
        char pad_3c[0x4];
        via::vec3 LocalDirection; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class StampData__ {
    }; // Size: 0x0

    class __c__DisplayClass37_0 {
    public:
        char pad_0[0x10];
        via::relib::effect::behavior::ReLibMarkStampController* stampCtrl; // 0x10
    }; // Size: 0x18

    class DecalType__ {
    }; // Size: 0x0

    class BreakType__ {
    }; // Size: 0x0

    class Effect_Category : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Effect_EmitPriority : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class BreakType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DecalType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t rootHash; // 0x10
    bool _IsSetCreateFolder; // 0x14
    char pad_15[0x3];
    System::Collections::Generic::Queue_1_chainsaw::EffectRecordManager::Decal_* _DecalQueue; // 0x18
    System::Collections::Generic::Queue_1_chainsaw::EffectRecordManager::Decal_* _DecalQueueSpecial; // 0x20
    System::Collections::Generic::Queue_1_chainsaw::EffectRecordManager::Decal_* _DecalFootStep; // 0x28
    System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_* _WaterSurfaceStampControllers; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::EffectRecordManager::Effect_Category_chainsaw::Effect1100818573588798233* _EffectCategoryPriorityDict; // 0x38
    System::Collections::Generic::Dictionary_2_System::UInt32_via::render::TextureResourceHolder_* _BloodMaskPatternDict; // 0x40
    chainsaw::EffectRecordManager::DecalLimit* _DecalLimit; // 0x48
    bool _IsOnLimitFootStep; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EffectRecordManager::ClothBreakInfoLis632871229474935348* _ClothBreakPatternDict; // 0x58
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::EffectRecordManager::ClothBreakParamet14050432699066096811* _ClothBreakParameterDict; // 0x60
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x68
    uint32_t _GameSaveDataHash_k__BackingField; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
