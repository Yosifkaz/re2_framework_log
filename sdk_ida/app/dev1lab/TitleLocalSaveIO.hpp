#pragma once
#include ".\LocalSaveIO.hpp"
#pragma pack(push, 1)
class app::dev1lab::TitleLocalSaveIO : public app::dev1lab::LocalSaveIO {
public:
    class TitleSaveDescription : public app::dev1lab::LocalSaveIO::SaveDescription {
    }; // Size: 0x28

    class TitleSaveDescription__ {
    }; // Size: 0x0

}; // Size: 0x10
#pragma pack(pop)
