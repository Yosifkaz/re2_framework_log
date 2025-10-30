#pragma once
#include "..\soundlib\SoundObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class soundlib::SoundContainer;
#pragma pack(push, 1)
class chainsaw::SoundIfThen : public soundlib::SoundObjectBase {
public:
    class SoundValue : public via::clr::ManagedObject {
    public:
        class ModeType__ {
        }; // Size: 0x0

        class OperationType__ {
        }; // Size: 0x0

        class ModeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class OperationType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        float _GameParameterValue_k__BackingField; // 0x10
        int32_t _Mode; // 0x14
        float _ConstantValue; // 0x18
        uint32_t _GameParameterId; // 0x1c
        int32_t _Operation; // 0x20
        char pad_24[0x4];
        chainsaw::SoundIfThen::SoundValue__* _RightValue; // 0x28
        bool _RegisteredGameParameter; // 0x30
        char pad_31[0x7];
    }; // Size: 0x38

    class SoundValue__ {
    }; // Size: 0x0

    class SoundCondition : public via::clr::ManagedObject {
    public:
        class ComparisonType__ {
        }; // Size: 0x0

        class OperationType__ {
        }; // Size: 0x0

        class ComparisonType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class OperationType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::SoundIfThen::SoundValue* _LeftValue; // 0x10
        int32_t _Comparison; // 0x18
        char pad_1c[0x4];
        chainsaw::SoundIfThen::SoundValue* _RightValue; // 0x20
        int32_t _Operation; // 0x28
        char pad_2c[0x4];
        chainsaw::SoundIfThen::SoundCondition__* _RightCondition; // 0x30
    }; // Size: 0x38

    class SoundCondition__ {
    }; // Size: 0x0

    class SoundAction : public via::clr::ManagedObject {
    public:
        class ModeType__ {
        }; // Size: 0x0

        class ModeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Mode; // 0x10
        uint32_t _TriggerId; // 0x14
        uint32_t _GameParameterId; // 0x18
        char pad_1c[0x4];
        chainsaw::SoundIfThen::SoundValue* _GameParameterValue; // 0x20
        soundlib::SoundContainer* _Container; // 0x28
    }; // Size: 0x30

    class SoundAction__ {
    }; // Size: 0x0

    class ConditionsComparisonType__ {
    }; // Size: 0x0

    class ConditionsComparisonType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ElapsedSec_k__BackingField; // 0x10
    float _Frequency; // 0x14
    int32_t _ConditionsComparison; // 0x18
    char pad_1c[0x4];
    chainsaw::SoundIfThen::SoundCondition__* _Conditions; // 0x20
    chainsaw::SoundIfThen::SoundAction__* _Actions; // 0x28
}; // Size: 0x30
#pragma pack(pop)
