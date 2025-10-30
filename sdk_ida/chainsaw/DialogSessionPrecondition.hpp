#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DialogSessionCharaKindIDInLength__;
class chainsaw::DialogSessionCheckGmFlag__;
class chainsaw::DialogSessionIndivisionalInsight__;
class chainsaw::DialogSessionCheckItem__;
class chainsaw::DialogSessionCharaKindInsight__;
class chainsaw::DialogSessionPositionInsight__;
class chainsaw::DialogSessionCharaKindInLength__;
class chainsaw::DialogSessionCheckItemKindID__;
class chainsaw::DialogSessionCheckIsBattle__;
class chainsaw::DialogSessionCheckHPArmor__;
class chainsaw::DialogSessionCheckInStage__;
class chainsaw::DialogSessionCheckEnemiesiInStage__;
#pragma pack(push, 1)
class chainsaw::DialogSessionPrecondition : public via::clr::ManagedObject {
public:
    class LogicType__ {
    }; // Size: 0x0

    class LogicType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Logic; // 0x10
    char pad_14[0x4];
    chainsaw::DialogSessionIndivisionalInsight__* _InsightIndivision; // 0x18
    chainsaw::DialogSessionCharaKindInsight__* _InsightCharaKind; // 0x20
    chainsaw::DialogSessionPositionInsight__* _InsightPosition; // 0x28
    chainsaw::DialogSessionCharaKindInLength__* _InlengthCharaKind; // 0x30
    chainsaw::DialogSessionCharaKindIDInLength__* _InlengthCharaKindID; // 0x38
    chainsaw::DialogSessionCheckGmFlag__* _CheckGmFlag; // 0x40
    chainsaw::DialogSessionCheckItem__* _CheckItem; // 0x48
    chainsaw::DialogSessionCheckItemKindID__* _CheckItemKindID; // 0x50
    chainsaw::DialogSessionCheckIsBattle__* _CheckIsBattle; // 0x58
    chainsaw::DialogSessionCheckHPArmor__* _CheckHPArmor; // 0x60
    chainsaw::DialogSessionCheckInStage__* _CheckInStage; // 0x68
    chainsaw::DialogSessionCheckEnemiesiInStage__* _CheckEnemiesInStage; // 0x70
}; // Size: 0x78
#pragma pack(pop)
