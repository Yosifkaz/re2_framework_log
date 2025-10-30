#pragma once
#include ".\MapSceneBaseGuiBehavior.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::MapSceneOutlineGuiBehavior : public chainsaw::MapSceneBaseGuiBehavior {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    chainsaw::MapSceneOutlineGuiBehavior::OpenParam* _OpenParam; // 0x220
}; // Size: 0x228
#pragma pack(pop)
