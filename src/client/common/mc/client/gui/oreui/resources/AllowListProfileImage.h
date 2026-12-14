#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Social { class ProfileImageOptions; }
// clang-format on

namespace OreUI {

class AllowListProfileImage {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                   mID;
    ::std::string                                   mURL;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)> mImageOptions;
    int                                             mCacheBust;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI AllowListProfileImage(::OreUI::AllowListProfileImage const&);
#endif

    MCNAPI AllowListProfileImage(::std::string id, ::Social::ProfileImageOptions const& imageOptions);

    MCNAPI ~AllowListProfileImage();

#if defined(LL_PLAT_A)
    MCNAPI ::Social::ProfileImageOptions const& imageOptions() const;
#endif

    MCNAPI void invalidate();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::AllowListProfileImage& operator=(::OreUI::AllowListProfileImage&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& url() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AllowListProfileImage() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AllowListProfileImage& operator=(AllowListProfileImage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::AllowListProfileImage const&);
#endif

    MCNAPI void* $constructor(::std::string id, ::Social::ProfileImageOptions const& imageOptions);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
