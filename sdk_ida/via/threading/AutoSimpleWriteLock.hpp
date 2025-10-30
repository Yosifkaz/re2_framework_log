#pragma once
#include "..\clr\ManagedObject.hpp"
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class via::threading::AutoSimpleWriteLock : public via::clr::ManagedObject {
public:
    via::threading::SimpleReaderWriterLock* _RWLock; // 0x10
}; // Size: 0x18
#pragma pack(pop)
