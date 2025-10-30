#pragma once
#include "..\..\..\System\Nullable_1_System\Single_.hpp"
#include "..\..\..\System\Nullable_1_System\Boolean_.hpp"
#include "..\..\..\System\Nullable_1_System\UInt32_.hpp"
#include "..\..\..\System\Nullable_1_via\motion\BlendMode_.hpp"
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::motion::script::ChangeMotionParam : public via::clr::ManagedObject {
public:
    uint32_t BankID; // 0x10
    uint32_t MotionID; // 0x14
    System::Nullable_1_System::UInt32_ JointMaskID; // 0x18
    char pad_30[0x4];
    System::Nullable_1_System::Single_ StartToNormalizeTime; // 0x34
    float Speed; // 0x4c
    System::Nullable_1_via::motion::BlendMode_ BlendMode; // 0x50
    char pad_68[0x8];
}; // Size: 0x70
#pragma pack(pop)
