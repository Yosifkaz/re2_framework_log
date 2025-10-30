#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::TipTextureParam_;
#pragma pack(push, 1)
class chainsaw::LoadingTipsDefinition : public chainsaw::AppObjectBase {
public:
    class TentacleTypeParam : public chainsaw::AppObjectBase {
    public:
        uint32_t _PlagaTypeBit; // 0x10
    }; // Size: 0x14

    class AttackKeyData : public chainsaw::AppObjectBase {
    public:
        System::String* _KeyName; // 0x10
        uint32_t KeyNameHash; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class AttackKeyData__ {
    }; // Size: 0x0

    class TipTextureParam : public chainsaw::AppObjectBase {
    public:
        int32_t _ParamSortIndex; // 0x10
        int32_t _TextureID; // 0x14
        System::Guid _ScenarioFlag; // 0x18
    }; // Size: 0x38

    class TipTextureParam__ {
    }; // Size: 0x0

    class TipsTextureParamHolder : public chainsaw::AppObjectBase {
    public:
        class __c {
        }; // Size: 0x0

        int32_t _Chapter; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::LoadingTipsDefinition::TipTextureParam_* _TextureParams; // 0x18
    }; // Size: 0x20

    class TipsTextureParamHolder__ {
    }; // Size: 0x0

    class CharacterConbination : public chainsaw::AppObjectBase {
    public:
        int32_t AttackCharacter; // 0x10
        int32_t AttackCharacterKind; // 0x14
        int32_t AttackParasiteType; // 0x18
        bool Enhanced; // 0x1c
        char pad_1d[0x3];
        int32_t DamagedCharacter; // 0x20
        bool Revival; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    class DeadCauseType__ {
    }; // Size: 0x0

    class BossBattleDetail : public chainsaw::AppObjectBase {
    public:
        bool _IsBossBattle_k__BackingField; // 0x10
        char pad_11[0x3];
        int32_t _BossCharaKindId_k__BackingField; // 0x14
    }; // Size: 0x18

    class TipsSpType__ {
    }; // Size: 0x0

    class TipsSelectMode__ {
    }; // Size: 0x0

    class PlagaType__ {
    }; // Size: 0x0

    class DeadCauseType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TipsSpType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TipsSelectMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlagaType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
