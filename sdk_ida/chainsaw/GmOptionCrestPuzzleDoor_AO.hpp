#pragma once
#include ".\GmOption.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class System::String;
class System::Collections::Generic::List_1_chainsaw::GmOptionCrestPuzzleDoor_AO::Param_;
#pragma pack(push, 1)
class chainsaw::GmOptionCrestPuzzleDoor_AO : public chainsaw::GmOption {
public:
    class Param : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        System::String* Key; // 0x18
    }; // Size: 0x20

    class Param__ {
    }; // Size: 0x0

    int32_t _DoorIndex; // 0x50
    bool _HasHardcoreParam; // 0x54
    char pad_55[0x3];
    System::Collections::Generic::List_1_chainsaw::GmOptionCrestPuzzleDoor_AO::Param_* _FrontButtonParams; // 0x58
    System::Collections::Generic::List_1_chainsaw::GmOptionCrestPuzzleDoor_AO::Param_* _BackButtonParams; // 0x60
    System::Collections::Generic::List_1_chainsaw::GmOptionCrestPuzzleDoor_AO::Param_* _FrontButtonParams_Hardcore; // 0x68
    System::Collections::Generic::List_1_chainsaw::GmOptionCrestPuzzleDoor_AO::Param_* _BackButtonParams_Hardcore; // 0x70
}; // Size: 0x78
#pragma pack(pop)
