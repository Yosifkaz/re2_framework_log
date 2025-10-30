#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "IO\Stream.hpp"
#pragma pack(push, 1)
class System::Console : public via::clr::ManagedObject {
public:
    class ConsoleStream : public System::IO::Stream {
    }; // Size: 0x10

}; // Size: 0x10
#pragma pack(pop)
