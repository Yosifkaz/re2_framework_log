#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppUserdataBase.hpp"
class System::String;
class via::GameObjectRef__;
#pragma pack(push, 1)
class chainsaw::TimelineEventPropsUserData : public chainsaw::AppUserdataBase {
public:
    class StageItem : public via::clr::ManagedObject {
    public:
        System::String* _StageID; // 0x10
        via::GameObjectRef__* _PropsArray; // 0x18
    }; // Size: 0x20

    class StageItem__ {
    }; // Size: 0x0

    chainsaw::TimelineEventPropsUserData::StageItem__* _StageItemArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
