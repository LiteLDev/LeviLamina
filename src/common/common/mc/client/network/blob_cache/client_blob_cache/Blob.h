#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ClientBlobCache::Server {

class Blob {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkd22e9f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfd1e87;
    ::ll::UntypedStorage<1, 1>                     mUnk7a29d3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Blob(uint64, ::std::string&&, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Blob& operator=(Blob const&);
    Blob();
    // NOLINTEND
};

} // namespace ClientBlobCache::Server
