#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FlatFileManifest; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class FlatFileManifestTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk298388;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk58470f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk15d872;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::Core::FlatFileManifest const> loadManifest(::Core::PathView manifestPath);

#if !defined(LL_PLAT_A)
    MCNAPI bool manifestExists(::Core::PathView manifestPath) const;

    MCNAPI bool tryUnloadManifest(::Core::PathView manifestPath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void unloadAllManifests();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FlatFileManifestTracker& operator=(FlatFileManifestTracker const&);
    FlatFileManifestTracker();
#endif
    // NOLINTEND
};

} // namespace Core
