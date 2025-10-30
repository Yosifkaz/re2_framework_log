#pragma once
#include "..\AppSingletonBase.hpp"
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::HashSet_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::Ch1d6z0Manager : public AppSingletonBase {
public:
    via::threading::SimpleReaderWriterLock* mRWLock; // 0x10
    System::Collections::Generic::HashSet_1_chainsaw::ContextID_* SwordOverheadContextList; // 0x18
}; // Size: 0x20
#pragma pack(pop)
