#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::RadioMsgMovieIDParam : public chainsaw::AppObjectBase {
public:
    int32_t MsgID; // 0x10
    int32_t MovieID; // 0x14
}; // Size: 0x18
#pragma pack(pop)
