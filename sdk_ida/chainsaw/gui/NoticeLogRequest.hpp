#pragma once
#include ".\LogRequestBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::gui::NoticeLogRequest : public chainsaw::gui::LogRequestBase {
public:
    System::String* Log; // 0x28
}; // Size: 0x30
#pragma pack(pop)
