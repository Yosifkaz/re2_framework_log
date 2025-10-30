#pragma once
#include ".\ActionSignButtonPartsBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::ActionSignButtonRectParts : public chainsaw::ActionSignButtonPartsBase {
public:
    System::String* STATE_ENTER_BOSS; // 0x60
    System::String* STATE_EXIT_SUCCESS; // 0x68
}; // Size: 0x70
#pragma pack(pop)
