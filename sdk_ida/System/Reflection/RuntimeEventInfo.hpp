#pragma once
#include "..\IntPtr.hpp"
#include ".\EventInfo.hpp"
#pragma pack(push, 1)
class System::Reflection::RuntimeEventInfo : public System::Reflection::EventInfo {
public:
    System::IntPtr _runtimeHandle; // 0x10
}; // Size: 0x28
#pragma pack(pop)
