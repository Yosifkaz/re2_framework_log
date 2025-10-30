#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::EnemyMotionBankAttacherMercenariesUserData;
#pragma pack(push, 1)
class chainsaw::EnemyMotionBankAttacherMercenariesCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::EnemyMotionBankAttacherMercenariesUserData* _UserData; // 0x58
}; // Size: 0x60
#pragma pack(pop)
