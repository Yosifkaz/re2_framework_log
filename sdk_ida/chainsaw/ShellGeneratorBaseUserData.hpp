#pragma once
#include ".\AppUserdataBase.hpp"
class via::Prefab;
class share::PrefabController;
#pragma pack(push, 1)
class chainsaw::ShellGeneratorBaseUserData : public chainsaw::AppUserdataBase {
public:
    int32_t _FolderType; // 0x20
    char pad_24[0x4];
    via::Prefab* _Prefab; // 0x28
    bool _ObjectPoolEnable; // 0x30
    char pad_31[0x3];
    int32_t _ShellType; // 0x34
    bool _IsCreateDummy; // 0x38
    bool _IsUsePoolDummy; // 0x39
    char pad_3a[0x2];
    int32_t _CreateDummyShellType; // 0x3c
    share::PrefabController* _DummyPrefab; // 0x40
}; // Size: 0x48
#pragma pack(pop)
