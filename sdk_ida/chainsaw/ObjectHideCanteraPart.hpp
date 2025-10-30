#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::ObjectHideCanteraPart : public chainsaw::AppBehaviorBase {
public:
    class ObjConfig : public via::clr::ManagedObject {
    public:
        via::GameObjectRef _Ref; // 0x10
    }; // Size: 0x40

    class ObjConfig__ {
    }; // Size: 0x0

    chainsaw::PlayerBaseContext* _PlContext; // 0x50
    chainsaw::PlayerHeadUpdater* _PlHead; // 0x58
    bool _LastHaveCantera; // 0x60
    char pad_61[0x7];
    chainsaw::ObjectHideCanteraPart::ObjConfig__* _ObjConfigs; // 0x68
}; // Size: 0x70
#pragma pack(pop)
