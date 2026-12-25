#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"

// auto generated forward declare list
// clang-format off
namespace World { struct PackDetails; }
// clang-format on

namespace World {

struct PackCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ContentType                       mContentType;
    ::std::vector<::World::PackDetails> mActive;
    ::std::vector<::World::PackDetails> mGlobal;
    ::std::vector<::World::PackDetails> mAvailable;
    ::std::vector<::World::PackDetails> mRealms;
    ::std::vector<::World::PackDetails> mUnowned;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackCollection();

    MCNAPI ::World::PackCollection& operator=(::World::PackCollection&&);

#if defined(LL_PLAT_A)
    MCNAPI ::World::PackCollection& operator=(::World::PackCollection const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PackCollection& operator=(PackCollection const&);
    PackCollection();
    PackCollection(PackCollection const&);
#endif

#if defined(LL_PLAT_A)
    PackCollection();
    PackCollection(PackCollection const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
