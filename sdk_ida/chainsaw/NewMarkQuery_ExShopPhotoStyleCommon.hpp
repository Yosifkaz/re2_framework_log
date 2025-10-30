#pragma once
#include ".\NewMarkQueryBase.hpp"
#pragma pack(push, 1)
class chainsaw::NewMarkQuery_ExShopPhotoStyleCommon : public chainsaw::NewMarkQueryBase {
public:
    char pad_11[0x3];
    int32_t _PhotoStyleId; // 0x14
    int32_t _Category; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
