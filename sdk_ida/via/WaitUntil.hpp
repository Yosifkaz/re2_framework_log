#pragma once
#include "..\System\TimeSpan.hpp"
#include "clr\ManagedObject.hpp"
class System::Func_1_System::Boolean_;
#pragma pack(push, 1)
class via::WaitUntil : public via::clr::ManagedObject {
public:
    System::Func_1_System::Boolean_* _predicate; // 0x10
    System::TimeSpan _waittime; // 0x18
}; // Size: 0x30
#pragma pack(pop)
