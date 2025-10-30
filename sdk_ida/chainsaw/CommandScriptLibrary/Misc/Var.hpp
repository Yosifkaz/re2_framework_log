#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::Misc::Var : public via::clr::ManagedObject {
public:
    System::String* Name; // 0x10
    System::String* Comment; // 0x18
    bool IsOnce; // 0x20
    bool IsBtSync; // 0x21
    char pad_22[0x6];
}; // Size: 0x28
#pragma pack(pop)
