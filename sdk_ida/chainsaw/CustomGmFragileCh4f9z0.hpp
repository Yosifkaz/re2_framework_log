#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::GmBreakBuilding;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
class System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::CustomGmFragileCh4f9z0_;
class chainsaw::GmBase;
class Rule__;
class Rule;
class chainsaw::ObstacleInfoClass;
class chainsaw::GmOptionBreakBuilding;
#pragma pack(push, 1)
class chainsaw::CustomGmFragileCh4f9z0 : public chainsaw::AppBehaviorBase {
public:
    class ApertureInfo : public via::clr::ManagedObject {
    public:
        via::vec3 _Position_k__BackingField; // 0x10
        char pad_2c[0x4];
        int32_t Type; // 0x30
        char pad_34[0xc];
        via::vec3 LocalPosition; // 0x40
        char pad_5c[0x10];
    }; // Size: 0x6c

    class ObstacleTargetRules : public chainsaw::AppObjectBase {
    public:
        chainsaw::GeneralConditions::Rule__* _Rules; // 0x10
        int32_t _Logic; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class FragileObjType__ {
    }; // Size: 0x0

    class PlayerPlaceType__ {
    }; // Size: 0x0

    class ApertureType__ {
    }; // Size: 0x0

    class ApertureType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FragileObjType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayerPlaceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmBreakBuilding* _OwnerBuild_k__BackingField; // 0x50
    chainsaw::CustomGmFragileCh4f9z0::ApertureInfo* _CurrentApertureInfo_k__BackingField; // 0x58
    System::Collections::Generic::List_1_via::vec3_* _OffsetList; // 0x60
    System::Collections::Generic::List_1_via::vec3_* _TargetList; // 0x68
    int32_t _FragileType; // 0x70
    char pad_74[0x4];
    chainsaw::GeneralConditions::Rule* _ObstacleTargetRule; // 0x78
    chainsaw::CustomGmFragileCh4f9z0::ObstacleTargetRules* _TargetRules; // 0x80
    System::Collections::Generic::List_1_chainsaw::ContextID_* _SetGimmickIDList; // 0x88
    System::Collections::Generic::Dictionary_2_chainsaw::ContextID_chainsaw::CustomGmFragileCh4f9z0_* _SetGimmickDict; // 0x90
    chainsaw::GmBase* _Owner; // 0x98
    chainsaw::ObstacleInfoClass* _ObstacleInfo; // 0xa0
    chainsaw::GmOptionBreakBuilding* _OwnerBuildOpt; // 0xa8
    int32_t DefaultBuidHp; // 0xb0
    bool _IsObstacleTarget; // 0xb4
    bool _IsRegisterObjstacleInfo; // 0xb5
    bool _IsCompleteConvertListToDict; // 0xb6
    bool _UseOldObstacleRule; // 0xb7
}; // Size: 0xb8
#pragma pack(pop)
