#pragma once
#include "..\System\Nullable_1_System\Int32_.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemCombineKey : public chainsaw::AppObjectBase {
public:
    int32_t _KeyA; // 0x10
    int32_t _KeyB; // 0x14
    System::Nullable_1_System::Int32_ _HashCode; // 0x18
}; // Size: 0x30
#pragma pack(pop)
