#pragma once
#include "..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::character::ActionGroupBase_;
class System::Collections::Generic::List_1_chainsaw::character::AppendActionGroupBase_;
#pragma pack(push, 1)
class chainsaw::character::ActionGroup : public chainsaw::AppObjectBase {
public:
    uint32_t _GroupHash; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::character::ActionGroupBase_* _Group; // 0x18
    System::Collections::Generic::List_1_chainsaw::character::AppendActionGroupBase_* _AppendGroups; // 0x20
    bool _IsReselectAction; // 0x28
    char pad_29[0x3];
    float _ReselectActionTime; // 0x2c
    bool _IsRandomCoolTimeExtra; // 0x30
    char pad_31[0x7];
}; // Size: 0x38
#pragma pack(pop)
