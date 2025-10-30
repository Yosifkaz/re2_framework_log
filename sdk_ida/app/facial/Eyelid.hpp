#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\via\Quaternion.hpp"
#include ".\Module.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class via::Joint;
class app::facial::IEyelid;
#pragma pack(push, 1)
class app::facial::Eyelid : public app::facial::Module {
public:
    class BlinkPair : public via::clr::ManagedObject {
    public:
        class Parameter : public via::clr::ManagedObject {
        public:
            bool _Enabled; // 0x10
            char pad_11[0x7];
            System::String* _MoveJointName; // 0x18
            via::vec3 _TargetLocalPosition; // 0x20
            char pad_3c[0x4];
            System::String* _BaseJointName; // 0x40
            char pad_48[0x8];
            via::vec3 _OffsetPosition; // 0x50
            char pad_6c[0x14];
        }; // Size: 0x80

        class Parameter__ {
        }; // Size: 0x0

        bool _Enabled_k__BackingField; // 0x10
        char pad_11[0x7];
        via::Joint* _MoveJoint_k__BackingField; // 0x18
        via::vec3 _TargetLocalPosition_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::Joint* _BaseJoint_k__BackingField; // 0x40
        char pad_48[0x8];
        via::vec3 _OffsetPosition_k__BackingField; // 0x50
        char pad_6c[0x14];
    }; // Size: 0x80

    class Parameter : public app::facial::Module::Parameter {
    public:
        app::facial::Eyelid::BlinkPair::Parameter__* _BlinkPairParamArray; // 0x20
    }; // Size: 0x28

    class BlinkPair__ {
    }; // Size: 0x0

    char pad_28[0x8];
    app::facial::Eyelid::BlinkPair__* _BlinkPairArray_k__BackingField; // 0x30
    app::facial::IEyelid* _Interface_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
