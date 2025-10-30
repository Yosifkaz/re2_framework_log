#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::CustomGmLift::Floor_;
class System::Collections::Generic::List_1_chainsaw::CustomGmLift::FloorCompornent_;
class via::physics::Colliders;
class System::Collections::Generic::List_1_chainsaw::CustomGmLift::ObjectInfo_;
class System::Collections::Generic::List_1_chainsaw::CustomGmLift::FloorCompornents_;
class via::navigation::AIMapEffector;
class System::String;
class chainsaw::GmElevator;
class chainsaw::MaterialParamAnimatior;
class chainsaw::AIMapEffectorApplier;
#pragma pack(push, 1)
class chainsaw::CustomGmLift : public chainsaw::AppBehaviorBase {
public:
    class Floor : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::CustomGmLift::ObjectInfo_* _ObjectInfoList; // 0x10
    }; // Size: 0x18

    class Floor__ {
    }; // Size: 0x0

    class FloorCompornent : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        via::navigation::AIMapEffector* Effector; // 0x18
        via::physics::Colliders* Collider; // 0x20
        System::String* AIMapEffAppKey; // 0x28
    }; // Size: 0x30

    class FloorCompornent__ {
    }; // Size: 0x0

    class FloorCompornents : public chainsaw::AppObjectBase {
    public:
        System::Collections::Generic::List_1_chainsaw::CustomGmLift::FloorCompornent_* FloorCompList; // 0x10
    }; // Size: 0x18

    class FloorCompornents__ {
    }; // Size: 0x0

    class ObjectInfo : public chainsaw::AppObjectBase {
    public:
        int32_t Type; // 0x10
        char pad_14[0x4];
        via::GameObjectRef Object; // 0x18
    }; // Size: 0x48

    class ObjectInfo__ {
    }; // Size: 0x0

    class EnableType__ {
    }; // Size: 0x0

    class EnableType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _PartnerInvincible; // 0x50
    char pad_51[0x7];
    System::Collections::Generic::List_1_chainsaw::CustomGmLift::Floor_* _FloorList; // 0x58
    chainsaw::GmElevator* _Elev; // 0x60
    System::Collections::Generic::List_1_chainsaw::CustomGmLift::FloorCompornents_* _FloorCompornentsList; // 0x68
    int32_t _Routine; // 0x70
    char pad_74[0x4];
    chainsaw::AIMapEffectorApplier* _AIMapEffectorApplier; // 0x78
    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x80
    bool _IntArea; // 0x88
    bool _PreInvincible; // 0x89
    char pad_8a[0x6];
}; // Size: 0x90
#pragma pack(pop)
