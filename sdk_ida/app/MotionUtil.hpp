#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::Joint;
#pragma pack(push, 1)
class app::MotionUtil : public via::clr::ManagedObject {
public:
    class JointInfo : public via::clr::ManagedObject {
    public:
        class Mode__ {
        }; // Size: 0x0

        class Mode : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Mode; // 0x10
        char pad_14[0x4];
        via::Joint* Joint; // 0x18
        via::vec3 WorldPosition; // 0x20
        char pad_3c[0x34];
        via::vec3 LocalPosition; // 0x70
        char pad_8c[0x4];
        app::MotionUtil::JointInfo* ParentInfo; // 0x90
        char pad_98[0x8];
    }; // Size: 0xa0

    class JointInfo__ {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)
