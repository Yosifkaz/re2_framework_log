#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ActivityLogItemPurchaseLogRequestSetting;
class chainsaw::ActivityLogFileGetLogRequestSetting;
class chainsaw::ActivityLogItemCraftLogRequestSetting;
class chainsaw::ActivityLogNoticeLogRequestSetting;
class chainsaw::ActivityLogErrorLogRequestSetting;
class chainsaw::ActivityLogDummyRequestSetting;
class chainsaw::ActivityLogItemGetLogRequestSetting;
class chainsaw::ActivityLogItemSellLogRequestSetting;
class chainsaw::ActivityLogItemCraftBonusLogRequestSetting;
class chainsaw::ActivityLogRadioSentFileGetRequestSetting;
class chainsaw::ActivityLogItemBoxInLogRequestSetting;
class chainsaw::ActivityLogItemRecieveLogRequestSetting;
class chainsaw::ActivityLogRadioLogRequestSetting;
class chainsaw::ActivityLogUpdateMapObjectiveLogRequestSetting;
class chainsaw::ActivityLogUpdateMapSubObjectiveLogRequestSetting;
class chainsaw::ActivityLogRevealMapBlueCoinLogRequestSetting;
class chainsaw::ActivityLogRevealMapStrongEnemyLogRequestSetting;
class chainsaw::ActivityLogInventoryDeliveryLogRequestSetting;
class chainsaw::ActivityLogQuestHuntProgressLogRequestSetting;
class chainsaw::ActivityLogQuestHuntCompletedLogRequestSetting;
class chainsaw::ActivityLogQuestDeliveryProgressLogRequestSetting;
class chainsaw::ActivityLogQuestDeliveryCompletedLogRequestSetting;
#pragma pack(push, 1)
class chainsaw::ActivityLogGuiSetting : public chainsaw::AppObjectBase {
public:
    float _ScrollTimeSec; // 0x10
    char pad_14[0xc];
    via::vec3 _HoldGaugeOffset; // 0x20
    char pad_3c[0x4];
    chainsaw::ActivityLogNoticeLogRequestSetting* _NoticeLogSetting; // 0x40
    chainsaw::ActivityLogItemGetLogRequestSetting* _ItemGetLogSetting; // 0x48
    chainsaw::ActivityLogItemPurchaseLogRequestSetting* _ItemPurchaseLogSetting; // 0x50
    chainsaw::ActivityLogItemSellLogRequestSetting* _ItemSellLogSetting; // 0x58
    chainsaw::ActivityLogItemCraftLogRequestSetting* _ItemCraftLogSetting; // 0x60
    chainsaw::ActivityLogItemCraftBonusLogRequestSetting* _ItemCraftBonusLogSetting; // 0x68
    chainsaw::ActivityLogItemBoxInLogRequestSetting* _ItemBoxInLogSetting; // 0x70
    chainsaw::ActivityLogItemRecieveLogRequestSetting* _ItemReceiveLogSetting; // 0x78
    chainsaw::ActivityLogFileGetLogRequestSetting* _FileGetLogSetting; // 0x80
    chainsaw::ActivityLogRadioSentFileGetRequestSetting* _RadioSentFileGetLogSetting; // 0x88
    chainsaw::ActivityLogRadioLogRequestSetting* _RadioLogSetting; // 0x90
    chainsaw::ActivityLogUpdateMapObjectiveLogRequestSetting* _UpdateMapObjectiveLogSetting; // 0x98
    chainsaw::ActivityLogUpdateMapSubObjectiveLogRequestSetting* _UpdateMapSubObjectiveLogSetting; // 0xa0
    chainsaw::ActivityLogRevealMapBlueCoinLogRequestSetting* _RevealMapBlueCoinlogSetting; // 0xa8
    chainsaw::ActivityLogRevealMapStrongEnemyLogRequestSetting* _RevealMapStrongEnemyLogSetting; // 0xb0
    chainsaw::ActivityLogInventoryDeliveryLogRequestSetting* _InventoryDeliveryLogSetting; // 0xb8
    chainsaw::ActivityLogQuestHuntProgressLogRequestSetting* _QuestHuntProgressLogSetting; // 0xc0
    chainsaw::ActivityLogQuestHuntCompletedLogRequestSetting* _QuestHuntCompletedLogSetting; // 0xc8
    chainsaw::ActivityLogQuestDeliveryProgressLogRequestSetting* _QuestDeliveryProgressLogSetting; // 0xd0
    chainsaw::ActivityLogQuestDeliveryCompletedLogRequestSetting* _QuestDeliveryCompletedLogSetting; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
