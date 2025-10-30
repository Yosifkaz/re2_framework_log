#pragma once
class share::MutexObject;
#pragma pack(push, 1)
class share::SyncRefCounter_1_via::Prefab_ {
public:
    char pad_0[0x20];
    share::MutexObject* RefCountMutex; // 0x20
}; // Size: 0x28
#pragma pack(pop)
