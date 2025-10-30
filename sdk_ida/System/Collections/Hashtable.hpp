#pragma once
#include "..\ValueType.hpp"
#include "..\..\via\clr\ManagedObject.hpp"
#include ".\Hashtable.hpp"
class System::Object;
class System::Collections::ICollection;
class System::Collections::IEqualityComparer;
#pragma pack(push, 1)
class System::Collections::Hashtable : public via::clr::ManagedObject {
public:
    class bucket : public System::ValueType {
    public:
        System::Object* key; // 0x10
        System::Object* val; // 0x18
        int32_t hash_coll; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class bucket__ {
    }; // Size: 0x0

    class KeyCollection : public via::clr::ManagedObject {
    public:
        System::Collections::Hashtable* _hashtable; // 0x10
    }; // Size: 0x18

    class ValueCollection : public via::clr::ManagedObject {
    public:
        System::Collections::Hashtable* _hashtable; // 0x10
    }; // Size: 0x18

    class SyncHashtable : public System::Collections::Hashtable {
    public:
        System::Collections::Hashtable* _table; // 0x48
    }; // Size: 0x50

    class HashtableEnumerator : public via::clr::ManagedObject {
    public:
        System::Collections::Hashtable* hashtable; // 0x10
        int32_t bucket; // 0x18
        int32_t version; // 0x1c
        bool current; // 0x20
        char pad_21[0x3];
        int32_t getObjectRetType; // 0x24
        System::Object* currentKey; // 0x28
        System::Object* currentValue; // 0x30
    }; // Size: 0x38

    System::Collections::Hashtable::bucket__* buckets; // 0x10
    int32_t count; // 0x18
    int32_t occupancy; // 0x1c
    int32_t loadsize; // 0x20
    float loadFactor; // 0x24
    int32_t version; // 0x28
    bool isWriterInProgress; // 0x2c
    char pad_2d[0x3];
    System::Collections::ICollection* keys; // 0x30
    System::Collections::ICollection* values; // 0x38
    System::Collections::IEqualityComparer* _keycomparer; // 0x40
}; // Size: 0x48
#pragma pack(pop)
