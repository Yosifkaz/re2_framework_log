#pragma once
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::IGraphicsSettingElementAppliable_;
#pragma pack(push, 1)
class chainsaw::GraphicsSettingElementBaseQuality : public chainsaw::AppObjectBase {
public:
    char pad_10[0x20];
    System::Collections::Generic::List_1_chainsaw::IGraphicsSettingElementAppliable_* _ElementList; // 0x30
    int32_t _ElementCount; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
