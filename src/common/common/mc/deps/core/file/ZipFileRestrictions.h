#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class PathView; }
// clang-format on

namespace Core::ZipUtils {

class ZipFileRestrictions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::set<::std::string> mForbiddenExtensions;
    ::std::set<::std::string> mRestrictedExtensions;
    ::std::set<::std::string> mForbiddenFilenames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ZipFileRestrictions();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ZipFileRestrictions();
#endif

    MCNAPI void addRestrictedExtensions(::std::vector<::std::string> const& extensions);

    MCNAPI bool allowFile(::Core::PathView file) const;

#if defined(LL_PLAT_A)
    MCNAPI ZipFileRestrictions(::Core::ZipUtils::ZipFileRestrictions const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ZipFileRestrictions() = default;
#endif

#if defined(LL_PLAT_S)
    ~ZipFileRestrictions() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ZipFileRestrictions& operator=(ZipFileRestrictions const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Core::ZipUtils::ZipFileRestrictions const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core::ZipUtils
