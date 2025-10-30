#pragma once
#include ".\GameClearResultGuiBehavior.hpp"
#pragma pack(push, 1)
class chainsaw::GameClearResult3DGuiBehavior : public chainsaw::GameClearResultGuiBehavior {
public:
    class Close3DParam : public chainsaw::GameClearResultGuiBehavior::CloseParam {
    }; // Size: 0x10

    class Open3DParam : public chainsaw::GameClearResultGuiBehavior::OpenParam {
    }; // Size: 0x38

}; // Size: 0x230
#pragma pack(pop)
