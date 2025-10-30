#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class PlayerCharacterWithCostumeKind__;
class StageKind__;
class System::Collections::Generic::HashSet_1_chainsaw::MercenariesDefine::PlayerCharacterWithCostumeKind_;
class System::Collections::Generic::HashSet_1_chainsaw::MercenariesDefine::StageKind_;
#pragma pack(push, 1)
class chainsaw::InfoSaveData1021 : public chainsaw::AppObjectBase {
public:
    class SaveData : public via::clr::ManagedObject {
    public:
        bool bOpenGame; // 0x10
        bool bRankingExplainedDialog; // 0x11
        char pad_12[0x6];
        chainsaw::MercenariesDefine::PlayerCharacterWithCostumeKind__* UnlockCharaKinds; // 0x18
        chainsaw::MercenariesDefine::StageKind__* UnlockStageKinds; // 0x20
        chainsaw::MercenariesDefine::PlayerCharacterWithCostumeKind__* DispNewCharaKinds; // 0x28
        chainsaw::MercenariesDefine::StageKind__* DispNewStageKinds; // 0x30
    }; // Size: 0x38

    bool _IsOpenGame_k__BackingField; // 0x10
    bool _IsRankingExplainedDialog_k__BackingField; // 0x11
    char pad_12[0x6];
    System::Collections::Generic::HashSet_1_chainsaw::MercenariesDefine::PlayerCharacterWithCostumeKind_* _UnlockCharaKinds_k__BackingField; // 0x18
    System::Collections::Generic::HashSet_1_chainsaw::MercenariesDefine::StageKind_* _UnlockStageKinds_k__BackingField; // 0x20
    System::Collections::Generic::HashSet_1_chainsaw::MercenariesDefine::PlayerCharacterWithCostumeKind_* _DispNewCharaKinds_k__BackingField; // 0x28
    System::Collections::Generic::HashSet_1_chainsaw::MercenariesDefine::StageKind_* _DispNewStageKinds_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
