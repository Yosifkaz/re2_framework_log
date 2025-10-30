#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::character::ch1c0z0::group::LinkVoiceManager;
class chainsaw::character::ch1c0z0::group::MemberInfo;
class chainsaw::Ch1c0z0Group;
class chainsaw::Ch1c0z0GroupUserData;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::MemberInfo_;
class System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::GuestInfo_;
class via::GameObject;
class chainsaw::character::ch1c0z0::group::FormationUpdaterBase__;
class chainsaw::character::ch1c0z0::group::Ch1c0GroupParasiteManager;
class chainsaw::character::ch1c0z0::group::Ch1c0GroupCoopManager;
class chainsaw::character::ch1c0z0::group::FindTypeManager;
class chainsaw::character::ch1c0z0::group::ShortGrapplePermitManager;
class chainsaw::character::ch1c0z0::group::Ch1c0GroupNpcTargetManager;
class chainsaw::character::ch1c0z0::group::DetourNaviCostManager;
class chainsaw::character::ch1c0z0::group::EscapeNaviCostManager;
class chainsaw::character::ch1c0z0::group::FormationInfoManager;
class chainsaw::character::ch1c0z0::group::Ch1c0GroupBattleManager;
class chainsaw::character::ch1c0z0::group::FormationUpdaterBase;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0Group : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass101_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1c0z0Group* __4__this; // 0x10
        chainsaw::CharacterBodyUpdater* Locator; // 0x18
    }; // Size: 0x20

    class Ch2a3z0TargetSortInfo : public via::clr::ManagedObject {
    public:
        chainsaw::character::ch1c0z0::group::MemberInfo* Member; // 0x10
        float Distance; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Ch2a3z0TargetSortInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::MemberInfo_* _MemberList_k__BackingField; // 0x10
    System::Collections::Generic::List_1_chainsaw::character::ch1c0z0::group::GuestInfo_* _GuestList_k__BackingField; // 0x18
    int32_t _MemberCount_k__BackingField; // 0x20
    int32_t _GuestCount_k__BackingField; // 0x24
    via::GameObject* _PlayerCharacterObj_k__BackingField; // 0x28
    int32_t _PlayerCharacterID_k__BackingField; // 0x30
    char pad_34[0xc];
    via::vec3 _TargetPosition_k__BackingField; // 0x40
    char pad_5c[0x4];
    chainsaw::character::ch1c0z0::group::LinkVoiceManager* _LinkVoiceManager_k__BackingField; // 0x60
    chainsaw::character::ch1c0z0::group::Ch1c0GroupParasiteManager* _ParasiteManager_k__BackingField; // 0x68
    chainsaw::character::ch1c0z0::group::Ch1c0GroupCoopManager* _CoopManager_k__BackingField; // 0x70
    chainsaw::character::ch1c0z0::group::FindTypeManager* _FindManager_k__BackingField; // 0x78
    chainsaw::character::ch1c0z0::group::ShortGrapplePermitManager* _ShortGrapplePermitManager_k__BackingField; // 0x80
    chainsaw::character::ch1c0z0::group::Ch1c0GroupNpcTargetManager* _NpcTargetManager_k__BackingField; // 0x88
    chainsaw::character::ch1c0z0::group::DetourNaviCostManager* _DetourNaviCostManager_k__BackingField; // 0x90
    chainsaw::character::ch1c0z0::group::EscapeNaviCostManager* _EscapeNaviCostManager_k__BackingField; // 0x98
    chainsaw::character::ch1c0z0::group::FormationInfoManager* _FormationInfoManager_k__BackingField; // 0xa0
    chainsaw::character::ch1c0z0::group::Ch1c0GroupBattleManager* _BattleManager_k__BackingField; // 0xa8
    chainsaw::character::ch1c0z0::group::FormationUpdaterBase* _FormationUpdater; // 0xb0
    int32_t _CurrentFormationType_k__BackingField; // 0xb8
    int32_t _UniqueIDCounter; // 0xbc
    via::vec3 prevSearechedNaviCostPosition; // 0xc0
    char pad_dc[0x10];
}; // Size: 0xec
#pragma pack(pop)
