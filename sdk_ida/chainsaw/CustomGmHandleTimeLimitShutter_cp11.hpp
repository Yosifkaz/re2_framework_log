#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomGmHandleTimeLimitShutter_cp11 : public chainsaw::AppBehaviorBase {
public:
    class Parameter : public via::clr::ManagedObject {
    public:
        System::String* _HandleObjName; // 0x10
        System::String* _WheelKey; // 0x18
        int32_t _AxisType; // 0x20
        float _WheelTeeth; // 0x24
    }; // Size: 0x28

    chainsaw::CustomGmHandleTimeLimitShutter_cp11::Parameter* _Param; // 0x50
    float UVRate; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
