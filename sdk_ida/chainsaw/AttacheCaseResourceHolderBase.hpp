#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class ResourceHolderKey;
#pragma pack(push, 1)
class chainsaw::AttacheCaseResourceHolderBase : public chainsaw::AppBehaviorBase {
public:
    class InstantiatedParam : public chainsaw::AppObjectBase {
    public:
        int32_t CharacterKindId; // 0x10
        int32_t AttacheCaseKind; // 0x14
    }; // Size: 0x18

    int32_t _CharacterKindId_k__BackingField; // 0x50
    int32_t _AttacheCaseKind_k__BackingField; // 0x54
    chainsaw::AttacheCaseResourceManager::ResourceHolderKey* _ResourceHolderKey_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
