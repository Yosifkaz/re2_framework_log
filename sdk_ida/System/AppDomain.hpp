#pragma once
#include ".\MarshalByRefObject.hpp"
class System::UnhandledExceptionEventHandler;
#pragma pack(push, 1)
class System::AppDomain : public System::MarshalByRefObject {
public:
    System::UnhandledExceptionEventHandler* UnhandledException; // 0x10
}; // Size: 0x18
#pragma pack(pop)
