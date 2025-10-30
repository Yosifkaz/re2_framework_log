#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\AppUserdataBase.hpp"
class System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::TipsTextureParamHolder_;
class System::Collections::Generic::List_1_System::Guid_;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::ChapterLoadingTipsMessageParam_14695981039346656037;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::CommonLoadingTipsMessageParam_;
class System::Collections::Generic::List_1_chainsaw::CharacterKindID_;
class System::Collections::Generic::List_1_chainsaw::gui::GameOverDefinition::GameOverCauseType_;
class TentacleTypeParam;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::AttackKeyData_;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class System::String;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParam_;
class System::Collections::Generic::List_1_chainsaw::TipsTextureID_;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParamHold14050432699066096811;
#pragma pack(push, 1)
class chainsaw::LoadingTipsMessageUseData : public chainsaw::AppUserdataBase {
public:
    class CommonLoadingTipsMessageParam : public chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam {
    public:
        int32_t _Priority; // 0x60
    }; // Size: 0x64

    class DeadLoadingTipsMessageParam : public chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam {
    public:
        int32_t _DeadCause; // 0x60
        char pad_64[0x4];
        System::Collections::Generic::List_1_chainsaw::CharacterKindID_* _CharacterKind; // 0x68
        bool _UseTentackeSetting; // 0x70
        char pad_71[0x7];
        chainsaw::LoadingTipsDefinition::TentacleTypeParam* _TentacleType; // 0x78
        bool _Revival; // 0x80
        bool _IgnoreEnhancedEm; // 0x81
        bool _UseAttackData; // 0x82
        char pad_83[0x5];
        System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::AttackKeyData_* _AttackData; // 0x88
        uint32_t KeyNameHash; // 0x90
        bool _UseWeaponKind; // 0x94
        char pad_95[0x3];
        int32_t _WeaponKind; // 0x98
        int32_t _Priority; // 0x9c
        System::Collections::Generic::List_1_chainsaw::gui::GameOverDefinition::GameOverCauseType_* _EnemyGameOverCauseType; // 0xa0
        bool _IsBoss; // 0xa8
        char pad_a9[0x3];
        uint32_t _GameOverCauseType; // 0xac
        int32_t _AttackDataID; // 0xb0
        bool _IsTrade; // 0xb4
        bool _IsLoop; // 0xb5
        char pad_b6[0x2];
        float _AddRecentlyTipsTime_k__BackingField; // 0xb8
        int32_t MyIndex; // 0xbc
    }; // Size: 0xc0

    class ChapterLoadingTipsMessageParam : public chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam {
    public:
        int32_t _ID; // 0x60
    }; // Size: 0x64

    class ChapterLoadingTipsMessageParam__ {
    }; // Size: 0x0

    class CommonLoadingTipsMessageParam__ {
    }; // Size: 0x0

    class DeadLoadingTipsMessageParam__ {
    }; // Size: 0x0

    class DeadLoadingTipsMessageParamHolder : public chainsaw::AppObjectBase {
    public:
        int32_t _DeadCause; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::CharacterKindID_* _CharacterKind; // 0x18
        bool _UseTentackeSetting; // 0x20
        char pad_21[0x7];
        chainsaw::LoadingTipsDefinition::TentacleTypeParam* _TentacleType; // 0x28
        bool _Revival; // 0x30
        bool _UseAttackData; // 0x31
        char pad_32[0x6];
        System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::AttackKeyData_* _AttackData; // 0x38
        bool _UseWeaponKind; // 0x40
        char pad_41[0x3];
        int32_t _WeaponKind; // 0x44
        int32_t _Priority; // 0x48
        char pad_4c[0x4];
        System::Collections::Generic::List_1_chainsaw::gui::GameOverDefinition::GameOverCauseType_* _EnemyGameOverCauseType; // 0x50
        uint32_t _GameOverCauseType; // 0x58
        int32_t _AttackDataID; // 0x5c
        bool _IsBoss; // 0x60
        bool _IsTrade; // 0x61
        bool _IsLoop; // 0x62
        char pad_63[0x5];
        System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParam_* _DeadLoadingTipsMessages; // 0x68
    }; // Size: 0x70

    class DeadLoadingTipsMessageParamHolder__ {
    }; // Size: 0x0

    class TipsStageSettings : public chainsaw::AppObjectBase {
    public:
        int32_t _LogicType; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::ChapterID_* _ChapterIDList; // 0x18
        System::Collections::Generic::List_1_chainsaw::StageID_* _StageIDList; // 0x20
    }; // Size: 0x28

    class TipsCheckSettings : public chainsaw::AppObjectBase {
    public:
        class DifficultyDefinition__ {
        }; // Size: 0x0

        class DifficultyDefinition : public System::Enum {
        public:
            uint32_t value__; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_System::Guid_* _CheckFlags; // 0x10
        bool _UseDifficulty; // 0x18
        char pad_19[0x3];
        uint32_t _DifficultyParam; // 0x1c
        bool _DuplicateTipsDisp; // 0x20
        bool _Disable_TGS; // 0x21
        bool _IgnoreTogetherTips; // 0x22
        char pad_23[0x5];
        System::Collections::Generic::List_1_System::Guid_* _IgnoreBodyMessages; // 0x28
        int32_t _SpType; // 0x30
        char pad_34[0x4];
    }; // Size: 0x38

    class LoadingTipsMessageParam : public chainsaw::AppObjectBase {
    public:
        int32_t _TipsIndex_k__BackingField; // 0x10
        bool _Enable; // 0x14
        char pad_15[0x3];
        System::Guid _TitleMessage; // 0x18
        System::String* _Comment; // 0x38
        int32_t _Type; // 0x40
        int32_t _TextureKindIndex; // 0x44
        int32_t _TextureID; // 0x48
        char pad_4c[0x4];
        chainsaw::LoadingTipsMessageUseData::TipsStageSettings* _TipsStageSettingsParam; // 0x50
        chainsaw::LoadingTipsMessageUseData::TipsCheckSettings* _TipsCheckSettingsParam; // 0x58
    }; // Size: 0x60

    class LoadingTipsMessageParam__ {
    }; // Size: 0x0

    class TipsType__ {
    }; // Size: 0x0

    class LogicType__ {
    }; // Size: 0x0

    class TipsType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LogicType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::TipsTextureParamHolder_* ChapterTextureParams; // 0x20
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::ChapterLoadingTipsMessageParam_14695981039346656037* ChapterLoadingTipsMessages; // 0x28
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::CommonLoadingTipsMessageParam_* CommonLoadingTipsMessages; // 0x30
    System::Collections::Generic::List_1_chainsaw::TipsTextureID_* CommonLoadingRandomTextures; // 0x38
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParamHold14050432699066096811* DeadLoadingTipsParamHolder; // 0x40
}; // Size: 0x48
#pragma pack(pop)
