#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::SceneResourceHolder;
#pragma pack(push, 1)
class chainsaw::OptimizeCheckUserData : public chainsaw::AppUserdataBase {
public:
    class CheckWorkScenePair : public chainsaw::AppObjectBase {
    public:
        via::SceneResourceHolder* _CheckScene; // 0x10
        via::SceneResourceHolder* _WorkScene; // 0x18
        bool _IsCheckSkip; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class CheckWorkScenePair__ {
    }; // Size: 0x0

    chainsaw::OptimizeCheckUserData::CheckWorkScenePair__* _CheckSceneListInfo; // 0x20
}; // Size: 0x28
#pragma pack(pop)
