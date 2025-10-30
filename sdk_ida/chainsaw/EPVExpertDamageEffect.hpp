#pragma once
#include "..\via\Color.hpp"
#include "..\via\effect\script\EPVExpertBase.hpp"
class chainsaw::CharacterBodyUpdater;
class chainsaw::CharacterContext;
class System::Collections::Generic::List_1_chainsaw::EffectRecordManager::StampData_;
class chainsaw::ParentRTTContainer;
class chainsaw::EPVExpertDamageEffectPlayer__;
class via::Joint;
class chainsaw::ParentRTTAttacher__;
class System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_;
#pragma pack(push, 1)
class chainsaw::EPVExpertDamageEffect : public via::effect::script::EPVExpertBase {
public:
    chainsaw::CharacterBodyUpdater* _CharacterBodyUpdater_k__BackingField; // 0x68
    chainsaw::EPVExpertDamageEffectPlayer__* _Players; // 0x70
    via::Joint* _RootJoint; // 0x78
    System::Collections::Generic::List_1_via::relib::effect::behavior::ReLibMarkStampController_* __MarkStampControllerList_k__BackingField; // 0x80
    System::Collections::Generic::List_1_chainsaw::EffectRecordManager::StampData_* _StampDatas; // 0x88
    bool _LoadStampInvoked; // 0x90
    bool _ClearedBeforeLoad; // 0x91
    char pad_92[0x6];
    chainsaw::CharacterContext* _ContextRef; // 0x98
    chainsaw::ParentRTTContainer* _ParentRTTContainer; // 0xa0
    chainsaw::ParentRTTAttacher__* _ParentRTTAttachers; // 0xa8
    bool _IsDefaultColorSet; // 0xb0
    char pad_b1[0x3];
    via::Color _DefaultResetColor; // 0xb4
}; // Size: 0xc8
#pragma pack(pop)
