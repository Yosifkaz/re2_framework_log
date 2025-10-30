#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmCommonFsmActionAssist : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _GmObject; // 0x50
}; // Size: 0x80
#pragma pack(pop)
