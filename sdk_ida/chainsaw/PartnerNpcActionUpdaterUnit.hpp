#pragma once
#include ".\NpcActionUpdaterUnit.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PartnerNpcCommonParameter;
class chainsaw::PlayerHeadUpdater;
class chainsaw::PartnerNpcBackup;
class chainsaw::PlayerBodyUpdater;
class chainsaw::NpcAreaParameter;
class chainsaw::ThinkScript;
class via::GameObject;
class chainsaw::Timer;
class chainsaw::PartnerNpcAIMapCollection;
class chainsaw::PartnerStateFlags;
#pragma pack(push, 1)
class chainsaw::PartnerNpcActionUpdaterUnit : public chainsaw::NpcActionUpdaterUnit {
public:
    class AstralState__ {
    }; // Size: 0x0

    class AstralState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerNpcCommonParameter* _CommonParameter_k__BackingField; // 0x68
    chainsaw::NpcAreaParameter* _AreaParameter_k__BackingField; // 0x70
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater_k__BackingField; // 0x78
    chainsaw::PlayerBodyUpdater* _PlayerBodyUpdater_k__BackingField; // 0x80
    via::GameObject* _AstralBodyObject_k__BackingField; // 0x88
    chainsaw::PartnerNpcAIMapCollection* _AIMapCollection_k__BackingField; // 0x90
    chainsaw::ThinkScript* _ThinkScript_k__BackingField; // 0x98
    chainsaw::PartnerNpcBackup* _PartnerNpcBackup_k__BackingField; // 0xa0
    chainsaw::PartnerStateFlags* _StateFlags; // 0xa8
    chainsaw::NpcAreaParameter* _RequestAreaParameter; // 0xb0
    bool _EnableAstralBody; // 0xb8
    char pad_b9[0x3];
    int32_t _AstralState; // 0xbc
    chainsaw::Timer* _PermitKidnappedTimer; // 0xc0
    chainsaw::Timer* _PermitAttackTimer; // 0xc8
    chainsaw::Timer* _GraceKidnappedTimer; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
