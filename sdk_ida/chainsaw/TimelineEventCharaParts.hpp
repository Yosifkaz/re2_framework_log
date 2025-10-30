#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventCharaParts : public via::clr::ManagedObject {
public:
    uint32_t _ParentKey; // 0x10
    uint32_t _PartsKey; // 0x14
    uint32_t _PartsChildKey; // 0x18
    bool _IsPartsChild; // 0x1c
    char pad_1d[0x3];
    via::GameObjectRef _MeshGameObjectRef; // 0x20
}; // Size: 0x50
#pragma pack(pop)
