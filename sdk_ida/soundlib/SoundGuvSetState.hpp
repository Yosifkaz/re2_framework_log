#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\SoundObjectBase.hpp"
class via::userdata::Variable;
class soundlib::SoundSetStateListData;
#pragma pack(push, 1)
class soundlib::SoundGuvSetState : public soundlib::SoundObjectBase {
public:
    class GuvSetStateValue : public soundlib::SoundObjectBase {
    public:
        class GuvVariableType__ {
        }; // Size: 0x0

        class ComparisonOperatorType__ {
        }; // Size: 0x0

        class GuvVariableType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class ComparisonOperatorType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _VariableType_k__BackingField; // 0x10
        char pad_14[0x4];
        System::Guid _GlobalVariableGuid; // 0x18
        bool _ComparisonBool; // 0x38
        char pad_39[0x3];
        int32_t _ComparisonInt; // 0x3c
        int32_t _ComparisonMinInt; // 0x40
        int32_t _ComparisonMaxInt; // 0x44
        uint32_t _ComparisonUint; // 0x48
        uint32_t _ComparisonMinUint; // 0x4c
        uint32_t _ComparisonMaxUint; // 0x50
        float _ComparisonFloat; // 0x54
        float _ComparisonMinFloat; // 0x58
        float _ComparisonMaxFloat; // 0x5c
    }; // Size: 0x60

    class GuvSetStateValue__ {
    }; // Size: 0x0

    soundlib::SoundSetStateListData* _SetStateListData; // 0x10
    soundlib::SoundGuvSetState::GuvSetStateValue__* _ValueList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
