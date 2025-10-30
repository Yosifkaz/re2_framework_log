#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::NameHash_;
#pragma pack(push, 1)
class chainsaw::RetargetMontageCategory : public chainsaw::AppObjectBase {
public:
    int32_t _CharacterKindId; // 0x10
    char pad_14[0x4];
    chainsaw::NameHash* _CategoryName; // 0x18
    System::Collections::Generic::List_1_chainsaw::NameHash_* _PresetIdList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
