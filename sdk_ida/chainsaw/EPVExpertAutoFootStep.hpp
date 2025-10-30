#pragma once
#include "..\via\vec3.hpp"
#include "..\via\effect\script\EPVExpertBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Flag32;
class via::physics::CastRayResult;
class chainsaw::Timer;
class via::Joint;
class System::Collections::Generic::List_1_chainsaw::EPVExpertAutoFootStep::RequestInfo_;
#pragma pack(push, 1)
class chainsaw::EPVExpertAutoFootStep : public via::effect::script::EPVExpertBase {
public:
    class RequestInfo : public via::clr::ManagedObject {
    public:
        via::physics::CastRayResult* RayCastResult; // 0x10
        via::Joint* Joint; // 0x18
        uint32_t MaterialId; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class RequestInfo__ {
    }; // Size: 0x0

    System::Collections::Generic::List_1_chainsaw::EPVExpertAutoFootStep::RequestInfo_* _RequestList; // 0x68
    chainsaw::Timer* _IgnoreEffectGenerateTimer; // 0x70
    chainsaw::Timer* _IgnoreMarkAssetGenerateTimer; // 0x78
    via::vec3 _CreatedEffectPosition; // 0x80
    char pad_9c[0x4];
    chainsaw::Flag32* _Flag32; // 0xa0
    char pad_a8[0x8];
}; // Size: 0xb0
#pragma pack(pop)
