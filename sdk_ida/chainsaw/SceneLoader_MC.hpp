#pragma once
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class via::Folder;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::SceneLoader_MC : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CostumeID; // 0x50
    char pad_54[0x4];
    System::String* _TargetFolder; // 0x58
    bool _IsLoad; // 0x60
    char pad_61[0x7];
    via::Folder* _Folder; // 0x68
    chainsaw::CharacterContext* _CharacterContext; // 0x70
    int32_t _ID; // 0x78
    int32_t _Routine; // 0x7c
    int32_t _Rno0_k__BackingField; // 0x80
    char pad_84[0x4];
}; // Size: 0x88
#pragma pack(pop)
