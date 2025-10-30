#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\Rect.hpp"
#include ".\AppObjectBase.hpp"
class System::Func_1_System::Boolean_;
class System::Collections::Generic::List_1_chainsaw::PointControlUtillity::Snap::Frame_;
#pragma pack(push, 1)
class chainsaw::PointControlUtillity : public via::clr::ManagedObject {
public:
    class Snap : public chainsaw::AppObjectBase {
    public:
        class Frame : public chainsaw::AppObjectBase {
        public:
            via::Rect Area; // 0x10
            bool _Enabled; // 0x30
            char pad_31[0x7];
        }; // Size: 0x38

        class Frame__ {
        }; // Size: 0x0

        System::Collections::Generic::List_1_chainsaw::PointControlUtillity::Snap::Frame_* Frames; // 0x10
    }; // Size: 0x18

}; // Size: 0x10
#pragma pack(pop)
