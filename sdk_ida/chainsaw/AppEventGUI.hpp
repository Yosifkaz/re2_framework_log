#pragma once
#include "..\via\clr\ManagedObject.hpp"
class OpenParam;
class CloseParam;
class chainsaw::ScreenEffectGuiBehavior;
#pragma pack(push, 1)
class chainsaw::AppEventGUI : public via::clr::ManagedObject {
public:
    chainsaw::FullScreenMovieGui::OpenParam* MovieOpenParam; // 0x10
    chainsaw::FullScreenMovieGui::CloseParam* MovieCloseParam; // 0x18
    chainsaw::ScreenEffectGuiBehavior* ScreenEffectGuiBehavior; // 0x20
}; // Size: 0x28
#pragma pack(pop)
