#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::CharacterTalkCommonUserData;
class chainsaw::CharacterTalkConditionUserData__;
class chainsaw::CharacterTalkUserdata__;
class chainsaw::CharacterTalkChapternalEntry__;
#pragma pack(push, 1)
class chainsaw::CharacterTalkCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::CharacterTalkConditionUserData__* _CharacterTalkConditionUserDataList; // 0x58
    chainsaw::CharacterTalkUserdata__* _CharacterTalkGlobalUserdataList; // 0x60
    chainsaw::CharacterTalkChapternalEntry__* _CharacterTalkChapternalUserdataList; // 0x68
    chainsaw::CharacterTalkCommonUserData* _CharacterTalkCommonUserData; // 0x70
}; // Size: 0x78
#pragma pack(pop)
