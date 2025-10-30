#pragma once
#include "..\..\GameObjectRef.hpp"
#include "..\..\Behavior.hpp"
#include "..\..\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_via::effect::script::EffectCacheManager::EffectCacheInfo_;
class via::GameObject;
class System::String;
#pragma pack(push, 1)
class via::effect::script::EffectCacheManager : public via::Behavior {
public:
    class EffectCacheInfo : public via::clr::ManagedObject {
    public:
        int32_t EffectResourceHash; // 0x10
        uint32_t CacheFrameCount; // 0x14
        via::GameObject* PlayerGO; // 0x18
    }; // Size: 0x20

    class EffectCacheInfo__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    char pad_48[0x8];
    via::GameObjectRef PoolGameObjectParentObj; // 0x50
    System::String* CacheEffectPoolName; // 0x80
}; // Size: 0x88
#pragma pack(pop)
