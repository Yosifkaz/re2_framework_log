#pragma once
#include ".\EventArgs.hpp"
class System::Object;
#pragma pack(push, 1)
class System::UnhandledExceptionEventArgs : public System::EventArgs {
public:
    System::Object* mException; // 0x10
}; // Size: 0x18
#pragma pack(pop)
