#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct RNS2RecvStruct; }
// clang-format on

namespace RakNet {

class RNS2EventHandler {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RNS2EventHandler() = default;

    virtual void OnRNS2Recv(::RakNet::RNS2RecvStruct* recvStruct) = 0;

    virtual void DeallocRNS2RecvStruct(::RakNet::RNS2RecvStruct* s, char const* file, uint line) = 0;

    virtual ::RakNet::RNS2RecvStruct* AllocRNS2RecvStruct(char const* file, uint line) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RNS2EventHandler() = default;
    // NOLINTEND
};

} // namespace RakNet
