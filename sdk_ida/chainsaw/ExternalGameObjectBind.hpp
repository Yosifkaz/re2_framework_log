#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::ExternalGameObjectBind : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef _BindGameObject; // 0x50
}; // Size: 0x80
#pragma pack(pop)
