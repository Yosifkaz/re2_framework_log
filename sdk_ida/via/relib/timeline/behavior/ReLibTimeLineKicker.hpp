#pragma once
#include "..\..\..\GameObjectRef.hpp"
#include "..\..\..\..\System\Guid.hpp"
#include "..\..\..\Behavior.hpp"
#include "..\..\..\clr\ManagedObject.hpp"
class via::GameObject;
class System::Object;
class System::String;
class via::timeline::Timeline;
#pragma pack(push, 1)
class via::relib::timeline::behavior::ReLibTimeLineKicker : public via::Behavior {
public:
    class SaveData : public via::clr::ManagedObject {
    public:
        System::Guid SaveGUID; // 0x10
    }; // Size: 0x30

    char pad_48[0x8];
    via::GameObjectRef TargetObject; // 0x50
    System::Object* LockObj; // 0x80
    System::Guid SaveGUID; // 0x88
}; // Size: 0xa8
#pragma pack(pop)
