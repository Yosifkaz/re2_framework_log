#pragma once
#include ".\CommonObjectBase.hpp"
class System::String;
class app::dev1lab::CommonGraphicsOptionUserData;
#pragma pack(push, 1)
class app::dev1lab::CommonGraphicsOptionController : public app::dev1lab::CommonObjectBase {
public:
    bool _IsStartWithDirectX12_k__BackingField; // 0x10
    char pad_11[0x7];
    System::String* _LastCrashReport_k__BackingField; // 0x18
    app::dev1lab::CommonGraphicsOptionUserData* _SettingAsset_k__BackingField; // 0x20
}; // Size: 0x28
#pragma pack(pop)
