#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct RNS2_SendParameters; }
// clang-format on

namespace RakNet {

class RakNetSocket2 : public ::std::enable_shared_from_this<::RakNet::RakNetSocket2> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkd7d708;
    ::ll::UntypedStorage<4, 4>   mUnkef65e2;
    ::ll::UntypedStorage<4, 4>   mUnk47de29;
    ::ll::UntypedStorage<8, 136> mUnk7ca618;
    ::ll::UntypedStorage<4, 4>   mUnk24944d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RakNetSocket2() = default;

    virtual int Send(::RakNet::RNS2_SendParameters* sendParameters, char const* file, uint line) = 0;

    virtual void SetMulticastInterface(int interfaceIndex);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RakNetSocket2() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RakNetSocket2& operator=(RakNetSocket2 const&);
    RakNetSocket2(RakNetSocket2 const&);
    // NOLINTEND
};

} // namespace RakNet
