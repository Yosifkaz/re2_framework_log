#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\http_client\ResponseHeader.hpp"
#pragma pack(push, 1)
class via::network::utility::HttpClient : public via::clr::ManagedObject {
public:
    class ResponseHeader : public via::network::http_client::ResponseHeader {
    }; // Size: 0x80

}; // Size: 0x10
#pragma pack(pop)
