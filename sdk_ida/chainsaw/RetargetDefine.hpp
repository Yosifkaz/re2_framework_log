#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::RetargetDefine : public via::clr::ManagedObject {
public:
    class DynamicFeatureInfo : public via::clr::ManagedObject {
    public:
        int32_t _DynamicFeatureID_k__BackingField; // 0x10
        float _ReflectionRate_k__BackingField; // 0x14
    }; // Size: 0x18

    class DynamicFeatureInfo__ {
    }; // Size: 0x0

    class DynamicFeatureID__ {
    }; // Size: 0x0

    class GroupFlags__ {
    }; // Size: 0x0

    class GroupFlags : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    class DynamicFeatureID : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
