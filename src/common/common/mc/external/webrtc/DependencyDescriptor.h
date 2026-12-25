#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct DependencyDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnk15e6c2;
    ::ll::UntypedStorage<1, 1>   mUnkca31ee;
    ::ll::UntypedStorage<4, 4>   mUnk1a73ba;
    ::ll::UntypedStorage<8, 104> mUnke70b4c;
    ::ll::UntypedStorage<4, 12>  mUnkb12f4c;
    ::ll::UntypedStorage<4, 8>   mUnkb334e0;
    ::ll::UntypedStorage<8, 8>   mUnk972ce4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DependencyDescriptor();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DependencyDescriptor& operator=(DependencyDescriptor const&);
    DependencyDescriptor();
    DependencyDescriptor(DependencyDescriptor const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
