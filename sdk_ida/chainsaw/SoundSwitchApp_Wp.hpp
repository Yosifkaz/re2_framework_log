#pragma once
#include "..\soundlib\SoundSwitchAppListData.hpp"
#include "..\soundlib\SoundSwitchAppParamBase.hpp"
class chainsaw::Arms;
class chainsaw::CharacterHeadUpdater;
class soundlib::SoundSwitchApp_1_chainsaw::SoundCharacterContainer::AttackOwnerType_;
#pragma pack(push, 1)
class chainsaw::SoundSwitchApp_Wp : public soundlib::SoundSwitchAppListData {
public:
    class Param_Arms__OwnerGameObject : public soundlib::SoundSwitchAppParamBase {
    public:
        chainsaw::Arms* _Arms; // 0x18
        chainsaw::CharacterHeadUpdater* _Head; // 0x20
    }; // Size: 0x28

    soundlib::SoundSwitchApp_1_chainsaw::SoundCharacterContainer::AttackOwnerType_* _Arms__OwnerGameObject; // 0x20
}; // Size: 0x28
#pragma pack(pop)
