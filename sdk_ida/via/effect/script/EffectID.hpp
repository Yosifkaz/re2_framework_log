#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::effect::script::EffectID : public via::clr::ManagedObject {
public:
    int32_t DataContainerIndex; // 0x10
    int32_t ContainerID; // 0x14
    int32_t ElementID; // 0x18
    bool IsDataContainerIndexOnly; // 0x1c
    bool IsContainerIDOnly; // 0x1d
    bool IsElementIDOnly; // 0x1e
    bool IsUseOwnDataContainerForJacked; // 0x1f
}; // Size: 0x20
#pragma pack(pop)
