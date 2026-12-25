#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ServerConfiguration {

struct GatheringsConfigurationFileJoinInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkbfdd28;
    ::ll::UntypedStorage<8, 32> mUnk490742;
    ::ll::UntypedStorage<8, 16> mUnk5b2e9a;
    ::ll::UntypedStorage<8, 32> mUnk872190;
    ::ll::UntypedStorage<8, 32> mUnk96b076;
    ::ll::UntypedStorage<8, 16> mUnkd1c93c;
    ::ll::UntypedStorage<8, 32> mUnkc37ea5;
    ::ll::UntypedStorage<8, 32> mUnkdb6ffe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GatheringsConfigurationFileJoinInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GatheringsConfigurationFileJoinInfo& operator=(GatheringsConfigurationFileJoinInfo const&);
    GatheringsConfigurationFileJoinInfo();
    GatheringsConfigurationFileJoinInfo(GatheringsConfigurationFileJoinInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ServerConfiguration
