#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class chainsaw::GmBase;
class via::physics::Colliders__;
#pragma pack(push, 1)
class chainsaw::SetObjectToJoint : public chainsaw::AppBehaviorBase {
public:
    via::GameObjectRef PlacedObject; // 0x50
    chainsaw::GmBase* _Gimmick; // 0x80
}; // Size: 0x88
#pragma pack(pop)
