#pragma once
#include ".\AppUserdataBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::Ch1c0ParasitePrefabUserData : public chainsaw::AppUserdataBase {
public:
    via::Prefab* _ParasiteAPrefab; // 0x20
    via::Prefab* _ParasiteBPrefab; // 0x28
}; // Size: 0x30
#pragma pack(pop)
