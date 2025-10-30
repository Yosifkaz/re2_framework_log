#pragma once
#include "..\share\AppBehaviorBase.hpp"
class chainsaw::Ch1c0HeadPartsVoiceNumUserdata;
class chainsaw::Ch1c0CostumeHeadPartsUserdata;
class chainsaw::Ch1c0z0GroupUserData;
class chainsaw::Ch1c0ShellPermitInfoUserData;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0ManagerBehavior : public share::AppBehaviorBase {
public:
    chainsaw::Ch1c0z0GroupUserData* _UserData; // 0x50
    chainsaw::Ch1c0ShellPermitInfoUserData* _ShellPermitInfoUserData; // 0x58
    chainsaw::Ch1c0CostumeHeadPartsUserdata* _Ch1c0z0CostumeHeadPartsUserdata; // 0x60
    chainsaw::Ch1c0CostumeHeadPartsUserdata* _Ch1c0z1CostumeHeadPartsUserdata; // 0x68
    chainsaw::Ch1c0CostumeHeadPartsUserdata* _Ch1c0z2CostumeHeadPartsUserdata; // 0x70
    chainsaw::Ch1c0HeadPartsVoiceNumUserdata* _Ch1c0HeadPartsVoiceNumUserdata; // 0x78
}; // Size: 0x80
#pragma pack(pop)
