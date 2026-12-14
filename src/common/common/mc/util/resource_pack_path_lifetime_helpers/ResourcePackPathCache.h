#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
namespace ResourcePackPathLifetimeHelpers { class ScopeDestroyedPath; }
#endif
// clang-format on

namespace ResourcePackPathLifetimeHelpers {

class ResourcePackPathCache {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdfea24;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResourcePackPathCache();

    MCNAPI ::std::shared_ptr<::ResourcePackPathLifetimeHelpers::ScopeDestroyedPath const>
    getOrAdd(::Core::PathBuffer<::std::string> const& path);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourcePackPathCache() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackPathCache& operator=(ResourcePackPathCache const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace ResourcePackPathLifetimeHelpers
