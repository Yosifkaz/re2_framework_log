#pragma once
#include "..\..\..\Component.hpp"
class System::Object;
#pragma pack(push, 1)
class via::relib::effect::behavior::ReLibEPVStandardChild : public via::Component {
public:
    int32_t RelationChildId; // 0x30
    char pad_34[0x4];
    System::Object* MaterialLock; // 0x38
}; // Size: 0x40
#pragma pack(pop)
