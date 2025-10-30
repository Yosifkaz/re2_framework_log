#pragma once
#include ".\LogRequestBase.hpp"
#include "..\..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::gui::RadioSentFileGetRequest : public chainsaw::gui::LogRequestBase {
public:
    class __c__DisplayClass5_0 {
    public:
        char pad_0[0x10];
        int32_t id; // 0x10
    }; // Size: 0x14

    int32_t FileID; // 0x28
    char pad_2c[0x4];
    System::Guid FileTitleGuid; // 0x30
}; // Size: 0x50
#pragma pack(pop)
