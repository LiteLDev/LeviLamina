#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IFileAccess;
#if defined(LL_PLAT_A)
struct zlib_filefunc64_32_def_s;
#endif
// clang-format on

class ZlibFileAccessWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf7c9c1;
    ::ll::UntypedStorage<8, 24> mUnkbac9d8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ZlibFileAccessWrapper(::Bedrock::NotNullNonOwnerPtr<::IFileAccess> fileAccess);

    MCNAPI ~ZlibFileAccessWrapper();

#if defined(LL_PLAT_A)
    MCNAPI ::zlib_filefunc64_32_def_s* getZipFunctions() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ZlibFileAccessWrapper& operator=(ZlibFileAccessWrapper const&);
    ZlibFileAccessWrapper();
    ZlibFileAccessWrapper(ZlibFileAccessWrapper const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::IFileAccess> fileAccess);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
