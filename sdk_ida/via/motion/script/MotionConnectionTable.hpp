#pragma once
#include ".\MotionAppendDataBase.hpp"
class System::String;
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class via::motion::script::MotionConnectionTable : public via::motion::script::MotionAppendDataBase {
public:
    int32_t Version; // 0x10
    char pad_14[0x4];
    System::String* ConnectionTarget; // 0x18
    int32_t SimilarityStartFrame; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_System::Int32_* SimilarityValues; // 0x28
}; // Size: 0x30
#pragma pack(pop)
