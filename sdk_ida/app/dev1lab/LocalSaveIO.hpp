#pragma once
#include ".\CommonObjectBase.hpp"
#include "..\..\System\MulticastDelegate.hpp"
class System::String;
#pragma pack(push, 1)
class app::dev1lab::LocalSaveIO : public app::dev1lab::CommonObjectBase {
public:
    class onCreateSaveValue : public System::MulticastDelegate {
    }; // Size: 0x10

    class SaveDescription : public app::dev1lab::CommonObjectBase {
    public:
        System::String* _group; // 0x10
        System::String* _name; // 0x18
        System::String* _val; // 0x20
    }; // Size: 0x28

}; // Size: 0x10
#pragma pack(pop)
