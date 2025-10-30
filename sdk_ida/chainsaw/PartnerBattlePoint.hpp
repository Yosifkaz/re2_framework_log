#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PartnerNpcAIMapCollection;
class System::Collections::Generic::List_1_chainsaw::PartnerBattlePointChild_;
#pragma pack(push, 1)
class chainsaw::PartnerBattlePoint : public chainsaw::AppBehaviorBase {
public:
    System::Collections::Generic::List_1_chainsaw::PartnerBattlePointChild_* PointList; // 0x50
    float _HitTimer; // 0x58
    char pad_5c[0x4];
    chainsaw::PartnerNpcAIMapCollection* _RegisterTarget; // 0x60
}; // Size: 0x68
#pragma pack(pop)
