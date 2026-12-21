#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/ZipFileRestrictions.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
// clang-format on

namespace Core::ZipUtils {

class UnzipSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::ZipUtils::ZipFileRestrictions     mRestrictions;
    bool                                      mDeleteZipOnSuccess;
    bool                                      mPreventOverwrites;
    ::Bedrock::NonOwnerPointer<::IFileAccess> mFileAccess;
    ::std::string                             mPassword;
    ::std::vector<::std::string>              mSelectedPaths;
    ::std::vector<::std::string>              mUnselectedPaths;
    uint64                                    mMaxDirectoryDepth;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UnzipSettings();
#endif

    MCNAPI ~UnzipSettings();

#if !defined(LL_PLAT_S)
    MCNAPI UnzipSettings(::Core::ZipUtils::UnzipSettings const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UnzipSettings() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    UnzipSettings& operator=(UnzipSettings const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::ZipUtils::UnzipSettings const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core::ZipUtils
