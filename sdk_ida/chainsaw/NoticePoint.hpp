#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Joint;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::NoticePoint : public via::clr::ManagedObject {
public:
    via::GameObject* _Owner_k__BackingField; // 0x10
    bool _IsEnable; // 0x18
    char pad_19[0x3];
    uint32_t _KeyNameHash; // 0x1c
    via::Joint* _Joint; // 0x20
    uint32_t _JointNameHash; // 0x28
    char pad_2c[0x4];
    via::vec3 _OffsetPosition; // 0x30
    bool _IsWeakness; // 0x4c
    char pad_4d[0x3];
}; // Size: 0x50
#pragma pack(pop)
