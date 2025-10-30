#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Motion;
class chainsaw::Ch1f7z0BodyUpdater;
class chainsaw::Accessor_Ch1f7z0MFsmUserVariables;
#pragma pack(push, 1)
class chainsaw::Ch1f7z0Face : public chainsaw::AppBehaviorBase {
public:
    chainsaw::Ch1f7z0BodyUpdater* __Ch1f7z0BodyUpdater_k__BackingField; // 0x50
    via::motion::Motion* __Motion_k__BackingField; // 0x58
    chainsaw::Accessor_Ch1f7z0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
