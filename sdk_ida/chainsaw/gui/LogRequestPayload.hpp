#pragma once
#include "..\AppPayloadBase.hpp"
class chainsaw::gui::LogRequestBase;
#pragma pack(push, 1)
class chainsaw::gui::LogRequestPayload : public chainsaw::AppPayloadBase {
public:
    chainsaw::gui::LogRequestBase* Param; // 0x10
}; // Size: 0x18
#pragma pack(pop)
