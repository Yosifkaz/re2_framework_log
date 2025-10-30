#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagConditionStrict;
#pragma pack(push, 1)
class chainsaw::Ch1c0ReferencePoint : public chainsaw::AppBehaviorBase {
public:
    class DataCore : public via::clr::ManagedObject {
    public:
        int32_t _PointType; // 0x10
        char pad_14[0x4];
        chainsaw::Ch1c0ReferencePoint::PointInfo__* _PointArray; // 0x18
    }; // Size: 0x20

    class PointInfo__ {
    }; // Size: 0x0

    class DataCore__ {
    }; // Size: 0x0

    class PointInfo : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x1c];
    }; // Size: 0x48

    class PointType__ {
    }; // Size: 0x0

    class PointType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0ReferencePoint::DataCore__* _PointDataArray; // 0x50
    chainsaw::FlagConditionStrict* _DisableConditionSettingData; // 0x58
}; // Size: 0x60
#pragma pack(pop)
