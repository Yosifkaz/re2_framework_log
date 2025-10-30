#pragma once
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::SaccadeRequest_;
class chainsaw::SaccadeParam;
class via::Joint;
class chainsaw::SaccadeControl;
class via::threading::SimpleReaderWriterLock;
class System::Collections::Generic::List_1_chainsaw::SaccadeContext_;
#pragma pack(push, 1)
class chainsaw::SaccadeControl : public via::clr::ManagedObject {
public:
    class __c__DisplayClass16_0 {
    public:
        char pad_0[0x10];
        float delta_time; // 0x10
        char pad_14[0x4];
        chainsaw::SaccadeControl* __4__this; // 0x18
    }; // Size: 0x20

    via::threading::SimpleReaderWriterLock* _Lock; // 0x10
    System::Collections::Generic::List_1_chainsaw::SaccadeRequest_* _Request; // 0x18
    System::Collections::Generic::List_1_chainsaw::SaccadeContext_* _Context; // 0x20
    via::Joint* _RefEyeR; // 0x28
    via::Joint* _RefEyeL; // 0x30
    float HorizontalSlope; // 0x38
    float HorizontalMax; // 0x3c
    float HorizontalMin; // 0x40
    float VerticalSlope; // 0x44
    float VerticalMax; // 0x48
    float VerticalMin; // 0x4c
    chainsaw::SaccadeParam* _Param; // 0x50
}; // Size: 0x58
#pragma pack(pop)
