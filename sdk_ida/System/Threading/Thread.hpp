#pragma once
#include "..\IntPtr.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
class System::String;
class System::Object;
class System::Threading::ThreadStart;
#pragma pack(push, 1)
class System::Threading::Thread : public via::clr::ManagedObject {
public:
    System::String* mThreadName; // 0x10
    System::Threading::ThreadStart* mThreadStart; // 0x18
    System::Object* mThreadParam; // 0x20
    System::IntPtr mThreadPtr; // 0x28
}; // Size: 0x40
#pragma pack(pop)
