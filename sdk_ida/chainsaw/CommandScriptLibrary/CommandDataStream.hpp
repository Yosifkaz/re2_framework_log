#pragma once
#include ".\CommandStream.hpp"
class TableData;
#pragma pack(push, 1)
class chainsaw::CommandScriptLibrary::CommandDataStream : public chainsaw::CommandScriptLibrary::CommandStream {
public:
    chainsaw::ThinkScriptUserData::TableData* _TableData_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
