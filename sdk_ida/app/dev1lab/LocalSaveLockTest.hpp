#pragma once
#include "..\..\via\Behavior.hpp"
class SaveDescription;
class System::String;
#pragma pack(push, 1)
class app::dev1lab::LocalSaveLockTest : public via::Behavior {
public:
    class __c__DisplayClass9_0 {
    public:
        char pad_0[0x10];
        app::dev1lab::LocalSaveIO::SaveDescription* desc; // 0x10
    }; // Size: 0x18

    char pad_48[0x8];
    System::String* GROUP; // 0x50
    System::String* NAME; // 0x58
}; // Size: 0x60
#pragma pack(pop)
