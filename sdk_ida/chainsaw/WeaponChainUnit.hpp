#pragma once
#include ".\AnimationControlUnit.hpp"
class System::Collections::Generic::List_1_via::motion::Chain_;
class via::threading::SimpleReaderWriterLock;
#pragma pack(push, 1)
class chainsaw::WeaponChainUnit : public chainsaw::AnimationControlUnit {
public:
    System::Collections::Generic::List_1_via::motion::Chain_* ChainList; // 0x50
    via::threading::SimpleReaderWriterLock* ReadWriteLock; // 0x58
}; // Size: 0x60
#pragma pack(pop)
