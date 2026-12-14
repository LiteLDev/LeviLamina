#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/BasicSaver.h"

namespace Bedrock::Services {

class URLPathSaver : public ::cereal::BasicSaver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk44c5ae;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~URLPathSaver() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    URLPathSaver& operator=(URLPathSaver const&);
    URLPathSaver();
    URLPathSaver(URLPathSaver const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
