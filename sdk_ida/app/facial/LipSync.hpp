#pragma once
#include "..\..\System\Nullable_1_System\UInt32_.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#include ".\Module.hpp"
#include "..\..\via\UserData.hpp"
class app::facial::ILipSync;
class Parameter;
#pragma pack(push, 1)
class app::facial::LipSync : public app::facial::Module {
public:
    class VowelMotionPlayData : public via::clr::ManagedObject {
    public:
        char pad_10[0x10];
        uint32_t _Vowel; // 0x20
    }; // Size: 0x24

    class VowelMotionPlayData__ {
    }; // Size: 0x0

    class Parameter : public app::facial::Module::Parameter {
    public:
        char pad_20[0x10];
        app::facial::Damper::Parameter* _VolumeDamperParam; // 0x30
        app::facial::LipSync::VowelMotionPlayData__* _VowelMotionPlayDataArray; // 0x38
    }; // Size: 0x40

    class Sequence : public via::clr::ManagedObject {
    public:
        class KeyFrame : public via::clr::ManagedObject {
        public:
            float _Time; // 0x10
            uint32_t _VowelKind; // 0x14
        }; // Size: 0x18

        class KeyFrame__ {
        }; // Size: 0x0

        uint32_t _MediaID; // 0x10
        char pad_14[0x4];
        app::facial::LipSync::Sequence::KeyFrame__* _KeyFrameArray; // 0x18
    }; // Size: 0x20

    class SequenceUserData : public via::UserData {
    public:
        uint32_t _MediaID; // 0x20
        char pad_24[0x4];
        app::facial::LipSync::Sequence::KeyFrame__* _KeyFrameArray; // 0x28
    }; // Size: 0x30

    class SequenceTableUserData : public via::UserData {
    public:
        class Element : public via::clr::ManagedObject {
        public:
            System::Nullable_1_System::UInt32_ _MediaID; // 0x10
            app::facial::LipSync::Sequence::KeyFrame__* _KeyFrameArray; // 0x28
        }; // Size: 0x30

        class Element__ {
        }; // Size: 0x0

        app::facial::LipSync::SequenceTableUserData::Element__* _ElementArray; // 0x20
    }; // Size: 0x28

    char pad_28[0x18];
    app::facial::ILipSync* _Interface_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
