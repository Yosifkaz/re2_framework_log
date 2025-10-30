#pragma once
#include "..\..\via\Range.hpp"
#include "..\..\System\Enum.hpp"
#include ".\Module.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class via::GameObject;
class via::Joint;
class app::facial::ILookAt;
#pragma pack(push, 1)
class app::facial::LookAt : public app::facial::Module {
public:
    class Eye : public via::clr::ManagedObject {
    public:
        class Parameter : public via::clr::ManagedObject {
        public:
            System::String* _JointName; // 0x10
            via::Range _XRotationRange; // 0x18
            char pad_30[0x8];
        }; // Size: 0x38

        class Parameter__ {
        }; // Size: 0x0

        class Util : public via::clr::ManagedObject {
        public:
            class ClampType__ {
            }; // Size: 0x0

            class ClampType : public System::Enum {
            public:
                int32_t value__; // 0x10
            }; // Size: 0x14

        }; // Size: 0x10

        via::GameObject* _GameObject_k__BackingField; // 0x10
        via::Joint* _Joint_k__BackingField; // 0x18
        app::facial::LookAt::Eye::Parameter* _Param_k__BackingField; // 0x20
    }; // Size: 0x28

    class Parameter : public app::facial::Module::Parameter {
    public:
        app::facial::LookAt::Eye::Parameter__* _EyeParamArray; // 0x20
    }; // Size: 0x28

    class Eye__ {
    }; // Size: 0x0

    char pad_28[0x8];
    app::facial::ILookAt* _Interface_k__BackingField; // 0x30
    app::facial::LookAt::Eye__* _EyeArray_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
