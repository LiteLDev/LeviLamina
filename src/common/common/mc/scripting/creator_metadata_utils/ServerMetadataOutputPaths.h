#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CreatorMetadataUtils {

struct ServerMetadataOutputPaths {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf3b3d9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk61b8c9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd246cb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc68017;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ServerMetadataOutputPaths();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerMetadataOutputPaths& operator=(ServerMetadataOutputPaths const&);
    ServerMetadataOutputPaths();
#endif

#if defined(LL_PLAT_A)
    ServerMetadataOutputPaths& operator=(ServerMetadataOutputPaths const&);
    ServerMetadataOutputPaths();
    ServerMetadataOutputPaths(ServerMetadataOutputPaths const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CreatorMetadataUtils
