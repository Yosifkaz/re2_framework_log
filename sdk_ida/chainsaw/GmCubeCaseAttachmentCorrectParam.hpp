#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::GmCubeCaseAttachmentCorrectParam : public chainsaw::AppObjectBase {
public:
    class TempleteType__ {
    }; // Size: 0x0

    class TempleteType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CorrectBackSurface; // 0x10
    int32_t CorrectTopSurface; // 0x14
    int32_t _Templete; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
