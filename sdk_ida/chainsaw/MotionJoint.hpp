#pragma once
#include ".\AppObjectBase.hpp"
class via::motion::Motion;
class System::String;
#pragma pack(push, 1)
class chainsaw::MotionJoint : public chainsaw::AppObjectBase {
public:
    via::motion::Motion* _Motion_k__BackingField; // 0x10
    System::String* _Name; // 0x18
    uint32_t _NameHash; // 0x20
    int32_t _Index; // 0x24
    int32_t _ParentIndex; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
