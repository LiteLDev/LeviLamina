#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/ZipFileRestrictions.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/ZipCompressionLevel.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
// clang-format on

namespace Core::ZipUtils {

class ZipSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::ZipUtils::ZipFileRestrictions     mRestrictions;
    bool                                      mZipDirectoryContents;
    bool                                      mSkipInaccessibleFiles;
    int                                       mCompressionLevel;
    ::Bedrock::NonOwnerPointer<::IFileAccess> mFileAccess;
    ::std::string                             mPassword;
    int                                       mZip64;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ZipSettings();

    MCNAPI explicit ZipSettings(::Core::ZipUtils::ZipCompressionLevel compression);
#endif

    MCNAPI ~ZipSettings();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ZipSettings() = default;

    explicit ZipSettings(::Core::ZipUtils::ZipCompressionLevel compression);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Core::ZipUtils::ZipCompressionLevel compression);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Core::ZipUtils
