#pragma once
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::LoadingTipsCohesive;
class System::Action_1_System::Boolean_;
class via::render::TextureResourceHolder;
class System::String;
class CharacterConbination;
class chainsaw::LoadingTipsMessageUseData;
class LoadingTipsMessageParam;
class System::Collections::Generic::Dictionary_2_chainsaw::TipsTextureID_chainsaw::TipsManager::TextureResourceP17667060271880128673;
class chainsaw::TipsManager;
class chainsaw::TipsSettingUserdata;
class System::Collections::Generic::List_1_chainsaw::TipsManager::LastDamagedParam_;
class chainsaw::LoadingGuiUserdata;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam_;
class DeadLoadingTipsMessageParam;
class System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParam_;
class System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::LoadingTipsDefinition::TipsTextur7607996661615153756;
class System::Collections::Generic::List_1_System::UInt32_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::TipsManager : public AppSingletonBase {
public:
    class TextureResourceParam : public chainsaw::AppObjectBase {
    public:
        via::render::TextureResourceHolder* TextureResource; // 0x10
    }; // Size: 0x18

    class TextureResourceParam__ {
    }; // Size: 0x0

    class LastDamagedParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::LoadingTipsDefinition::CharacterConbination* CharacterConb; // 0x10
        int32_t Damage; // 0x18
        int32_t WeaponKind; // 0x1c
        float Timer; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class LastDamagedParam__ {
    }; // Size: 0x0

    class __c__DisplayClass70_0 {
    public:
        char pad_0[0x10];
        chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam* tips; // 0x10
        int32_t chapter; // 0x18
        int32_t stage; // 0x1c
    }; // Size: 0x20

    class DeadTipsDetail : public via::clr::ManagedObject {
    public:
        int32_t DeadType; // 0x10
        int32_t CharacterKind; // 0x14
        int32_t index; // 0x18
    }; // Size: 0x1c

    class TipsTextureIDComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass81_0 {
    public:
        char pad_0[0x10];
        chainsaw::TipsManager* __4__this; // 0x10
        int32_t textureID; // 0x18
        char pad_1c[0x4];
        System::Action_1_System::Boolean_* loadEndArgs; // 0x20
    }; // Size: 0x28

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::LoadingTipsMessageUseData* _TipsUserData; // 0x10
    chainsaw::TipsSettingUserdata* _TipsSetting; // 0x18
    chainsaw::LoadingGuiUserdata* _LoadingUserData; // 0x20
    chainsaw::LoadingTipsCohesive* _DefaultLoadingTips; // 0x28
    chainsaw::LoadingTipsCohesive* _CustomLoadingTips; // 0x30
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam_* _TipsForDisplay; // 0x38
    chainsaw::LoadingTipsMessageUseData::LoadingTipsMessageParam* _ChapterHeadTip; // 0x40
    chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParam* _DeadHeadTip; // 0x48
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParam_* _DeadTipsSelection; // 0x50
    bool _IsNewGame; // 0x58
    char pad_59[0x3];
    int32_t _FrameCount; // 0x5c
    int32_t _LoadingCount; // 0x60
    char pad_64[0x4];
    System::Collections::Generic::Dictionary_2_chainsaw::ChapterID_chainsaw::LoadingTipsDefinition::TipsTextur7607996661615153756* _TipsTextureHolderDict; // 0x68
    System::Collections::Generic::Dictionary_2_chainsaw::TipsTextureID_chainsaw::TipsManager::TextureResourceP17667060271880128673* _BackTextureList; // 0x70
    int32_t _MostAttackEnemy; // 0x78
    bool _UseCauseOverride; // 0x7c
    char pad_7d[0x3];
    uint32_t _OverrideCauseType; // 0x80
    char pad_84[0x4];
    System::Collections::Generic::List_1_chainsaw::TipsManager::LastDamagedParam_* _DamagedParams; // 0x88
    System::Collections::Generic::List_1_System::UInt32_* _AttackParams; // 0x90
    via::threading::SimpleReaderWriterLock* _LockCustomTipsCollection; // 0x98
    via::threading::SimpleReaderWriterLock* _LockTipsForDisplayList; // 0xa0
    via::threading::SimpleReaderWriterLock* _LockRecentlyDeadTips; // 0xa8
    via::threading::SimpleReaderWriterLock* _LockBackTextureList; // 0xb0
    via::threading::SimpleReaderWriterLock* _LockDamagedParams; // 0xb8
    via::threading::SimpleReaderWriterLock* _LockAttackedParams; // 0xc0
    System::String* _key; // 0xc8
    System::Collections::Generic::List_1_chainsaw::LoadingTipsMessageUseData::DeadLoadingTipsMessageParam_* RecentlyDeadTips; // 0xd0
    int32_t _CurrPhase; // 0xd8
    int32_t _LoadedChapterID; // 0xdc
}; // Size: 0xe0
#pragma pack(pop)
