#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::DelayMotionSolver : public via::clr::ManagedObject {
public:
    via::vec3 _Offset_k__BackingField; // 0x10
    char pad_2c[0x4];
    via::vec3 OffsetScale; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
