#pragma once
class chainsaw::ShellBase__;
class chainsaw::IShellGeneratorOwner;
class chainsaw::HelicopterRocketLauncherShellGeneratorUserData;
class chainsaw::Arms;
class via::GameObject;
class GenerateInfoBase;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::ShellGeneratorBase_1_chainsaw::HelicopterRocketLauncherShellGeneratorUserData_ {
public:
    char pad_0[0x50];
    chainsaw::Arms* _OwnerArms_k__BackingField; // 0x50
    chainsaw::HelicopterRocketLauncherShellGeneratorUserData* _UserData; // 0x58
    via::GameObject* _Owner; // 0x60
    chainsaw::IShellGeneratorOwner* _OwnerInterface; // 0x68
    chainsaw::ShellGeneratorBase::GenerateInfoBase* _GenerateInfo; // 0x70
    share::PrefabController* _PrefabController; // 0x78
    bool PrefabControllerEnable; // 0x80
    char pad_81[0x7];
    chainsaw::ShellBase__* ShellBuf; // 0x88
    int32_t ShellBufCount; // 0x90
    bool ShellSetupAdvanceRequest; // 0x94
    char pad_95[0x3];
    int32_t _AttackInfoID; // 0x98
}; // Size: 0x9c
#pragma pack(pop)
