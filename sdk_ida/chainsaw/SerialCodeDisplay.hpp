#pragma once
#include "..\via\Point.hpp"
#include "..\via\Size.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Color.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::SerialCodeDisplay : public chainsaw::AppBehaviorBase {
public:
    class Decryptor : public via::clr::ManagedObject {
    }; // Size: 0x10

    int32_t PageAlignment; // 0x50
    via::Point Pos; // 0x54
    char pad_6c[0xc];
}; // Size: 0x78
#pragma pack(pop)
