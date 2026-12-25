#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DedicatedServerInitialization {

struct DedicatedServerInitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4e159d;
    ::ll::UntypedStorage<8, 32> mUnka1c4d8;
    ::ll::UntypedStorage<8, 8>  mUnkca8fe1;
    ::ll::UntypedStorage<8, 8>  mUnk8339fe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DedicatedServerInitResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DedicatedServerInitResult& operator=(DedicatedServerInitResult const&);
    DedicatedServerInitResult();
    DedicatedServerInitResult(DedicatedServerInitResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace DedicatedServerInitialization
