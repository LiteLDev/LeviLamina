#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentFlags.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class IPackManagerContentQueries;
class IPackManifestFactory;
class PackSettingsFactory;
struct PackManagerContentSourceData;
// clang-format on

struct PackManagerContentSourceArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ContentType                                              mType;
    ::ContentFlags                                             mFlags;
    ::std::vector<::PackManagerContentSourceData>              mData;
    ::std::unique_ptr<::IPackManagerContentQueries>            mQueries;
    ::IPackManifestFactory&                                    mManifestFactory;
    ::PackSettingsFactory&                                     mSettingsFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackManagerContentSourceArgs();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PackManagerContentSourceArgs& operator=(PackManagerContentSourceArgs const&);
    PackManagerContentSourceArgs();
#endif

#if defined(LL_PLAT_A)
    PackManagerContentSourceArgs& operator=(PackManagerContentSourceArgs const&);
    PackManagerContentSourceArgs();
    PackManagerContentSourceArgs(PackManagerContentSourceArgs const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
