#pragma once
#include ".\IntPtr.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class System::Byte__;
class System::Exception;
#pragma pack(push, 1)
class System::Exception : public via::clr::ManagedObject {
public:
    int32_t mCodeOffset; // 0x10
    uint32_t mThreadId; // 0x14
    System::String* mMessage; // 0x18
    System::Exception* mInnerException; // 0x20
    System::Byte__* mFrameDump; // 0x28
    System::IntPtr mFramePtr; // 0x30
    char pad_48[0x8];
}; // Size: 0x50
#pragma pack(pop)
