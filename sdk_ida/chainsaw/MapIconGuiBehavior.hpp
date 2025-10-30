#pragma once
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiApplyParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MapIconLadderHandler;
class chainsaw::MapIconDoorHandler;
class System::Collections::Generic::List_1_chainsaw::MapIconCreaterBase_;
class chainsaw::MapIconGimmickHandler;
class chainsaw::MapIconItemHandler;
class chainsaw::MapIconSubObjectiveHandler;
class chainsaw::MapIconBoatHandler;
class chainsaw::MapIconObjectiveHandler;
class chainsaw::MapIconShutterHandler;
class chainsaw::MapIconFileHandler;
class chainsaw::MapIconEnemyHandler;
class chainsaw::MapIconShootingAreaHandler;
class AreaSetting;
class via::gui::Panel;
#pragma pack(push, 1)
class chainsaw::MapIconGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class ApplyParam : public chainsaw::ChainsawGuiApplyParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    System::Collections::Generic::List_1_chainsaw::MapIconCreaterBase_* IconCreatersList; // 0x1f0
    int32_t IconCreatersListCount; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::MapIconItemHandler* IconItemHandler; // 0x200
    chainsaw::MapIconGimmickHandler* IconGimmickHandler; // 0x208
    chainsaw::MapIconObjectiveHandler* IconObjectiveHandler; // 0x210
    chainsaw::MapIconSubObjectiveHandler* IconSubObjectiveHandler; // 0x218
    chainsaw::MapIconDoorHandler* IconDoorHandler; // 0x220
    chainsaw::MapIconShutterHandler* IconShutterHandler; // 0x228
    chainsaw::MapIconBoatHandler* IconBoatHandler; // 0x230
    chainsaw::MapIconLadderHandler* IconLadderHandler; // 0x238
    chainsaw::MapIconFileHandler* IconFileHandler; // 0x240
    chainsaw::MapIconEnemyHandler* IconEnemyHandler; // 0x248
    chainsaw::MapIconShootingAreaHandler* IconShootingAreaHandler; // 0x250
    float _Ruler1MPx_k__BackingField; // 0x258
    char pad_25c[0x4];
    chainsaw::MapIconGuiBehavior::OpenParam* _OpenParam; // 0x260
    chainsaw::MapIconGuiBehavior::ApplyParam* _ApplyParam; // 0x268
    chainsaw::MapControlUserdata::AreaSetting* _AreaSetting; // 0x270
    via::gui::Panel* IconRootPanel; // 0x278
    via::gui::Panel* IconAllPanel; // 0x280
    via::gui::Panel* PlayerIconPanel; // 0x288
    via::gui::Panel* PlayerIconIconMapPanel; // 0x290
    via::gui::Panel* PartnerNPCIconPanel; // 0x298
    via::gui::Panel* PartnerNPCIconMapPanel; // 0x2a0
}; // Size: 0x2a8
#pragma pack(pop)
