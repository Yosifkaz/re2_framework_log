#pragma once
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPointCollisionCollector::Data_;
class via::GameObject;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0WeakPointCollisionCollector : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        uint32_t _JointHash_k__BackingField; // 0x10
        uint32_t _ID_k__BackingField; // 0x14
        int32_t _Life_k__BackingField; // 0x18
    }; // Size: 0x1c

    class Data__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass7_0 {
    public:
        char pad_0[0x10];
        uint32_t id; // 0x10
        uint32_t jointHash; // 0x14
    }; // Size: 0x18

    class __c__DisplayClass8_0 {
    public:
        char pad_0[0x10];
        uint32_t id; // 0x10
    }; // Size: 0x14

    via::GameObject* _OwnerGameObject_k__BackingField; // 0x50
    System::Collections::Generic::List_1_chainsaw::Ch1d4z0WeakPointCollisionCollector::Data_* _ContactAttackIDs_k__BackingField; // 0x58
    via::threading::SimpleReaderWriterLock* _ReadWriteLock_k__BackingField; // 0x60
}; // Size: 0x68
#pragma pack(pop)
