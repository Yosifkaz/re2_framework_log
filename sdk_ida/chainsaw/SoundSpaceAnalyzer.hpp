#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppBehaviorBase.hpp"
class via::physics::CastRayResult;
class via::physics::CollisionFilterResourceHolder;
class via::physics::FilterInfo;
class via::physics::CastRayQuery;
class chainsaw::SoundSpaceManager;
class via::vec3__;
class via::physics::ContactPoint__;
class via::physics::Collidable__;
class System::Collections::Generic::List_1_System::Single_;
class System::Single__;
#pragma pack(push, 1)
class chainsaw::SoundSpaceAnalyzer : public chainsaw::AppBehaviorBase {
public:
    class Settings : public via::clr::ManagedObject {
    public:
        via::physics::CollisionFilterResourceHolder* _CollisionFilter; // 0x10
        char pad_18[0x8];
        via::vec3 _OffsetPosition; // 0x20
        char pad_3c[0x4];
    }; // Size: 0x40

    class CastRayInfo : public via::clr::ManagedObject {
    public:
        bool CastingRay; // 0x10
        char pad_11[0x7];
        via::physics::CastRayQuery* Query; // 0x18
        via::physics::CastRayResult* Result; // 0x20
        int32_t CacheIndex; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class CastRayInfo__ {
    }; // Size: 0x0

    int32_t _Dimension; // 0x50
    char pad_54[0x4];
    chainsaw::SoundSpaceAnalyzer::Settings* _Data_k__BackingField; // 0x58
    via::vec3 _Position_k__BackingField; // 0x60
    char pad_7c[0x4];
    via::physics::FilterInfo* _FilterInfo; // 0x80
    chainsaw::SoundSpaceAnalyzer::CastRayInfo__* _CastRayInfoList; // 0x88
    int32_t _CacheIdx; // 0x90
    int32_t _CacheCntPerDimension; // 0x94
    via::physics::ContactPoint__* _ContactPointCache; // 0x98
    via::physics::Collidable__* _CollidableCache; // 0xa0
    System::Collections::Generic::List_1_System::Single_* _AllResultList; // 0xa8
    System::Single__* _ResultAverage; // 0xb0
    float _ClosestDistance; // 0xb8
    float _FarthestDistance; // 0xbc
    float _AverageDistance; // 0xc0
    float _AverageDistanceFR; // 0xc4
    float _AverageDistanceFL; // 0xc8
    float _AverageDistanceBR; // 0xcc
    float _AverageDistanceBL; // 0xd0
    char pad_d4[0xc];
}; // Size: 0xe0
#pragma pack(pop)
