#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmCommunicationBulkheadControl : public chainsaw::GmBase {
public:
    class MotType__ {
    }; // Size: 0x0

    class MotType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _ShapeName; // 0x80
    chainsaw::PortrayalSettings* _Port; // 0x88
}; // Size: 0x90
#pragma pack(pop)
