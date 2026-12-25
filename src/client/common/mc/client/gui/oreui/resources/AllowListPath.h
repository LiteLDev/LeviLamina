#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"

namespace OreUI {

class AllowListPath {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mID;
    ::std::string mURL;
    ::Core::Path  mResourcePath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AllowListPath(::OreUI::AllowListPath const&);

    MCNAPI AllowListPath(::std::string id, ::Core::Path path);

    MCNAPI ~AllowListPath();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::AllowListPath& operator=(::OreUI::AllowListPath const&);

    MCNAPI ::OreUI::AllowListPath& operator=(::OreUI::AllowListPath&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& url() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllowListPath() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AllowListPath& operator=(AllowListPath const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::OreUI::AllowListPath const& empty();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::AllowListPath const&);

    MCNAPI void* $constructor(::std::string id, ::Core::Path path);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
