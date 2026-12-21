#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/core/resource/PackIdVersion.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace mce { class UUID; }
// clang-format on

struct PackInfoData {
public:
    // member variables
    // NOLINTBEGIN
    ::PackIdVersion   mPackIdVersion;
    uint64            mPackSize;
    ::std::string     mContentKey;
    ::std::string     mSubpackName;
    ::ContentIdentity mContentIdentity;
    bool              mHasScripts;
    bool              mIsAddonPack;
    bool              mIsRayTracingCapable;
    bool              mHasExceptions;
    ::std::string     mCDNUrl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackInfoData(
        ::mce::UUID const&       guid,
        ::SemVersion const&      version,
        uint64                   packSize,
        ::std::string const&     contentKey,
        ::std::string const&     subpackName,
        ::ContentIdentity const& contentIdentity,
        bool                     hasScripts,
        bool                     isAddonPack,
        bool                     isRayTracingCapable,
        ::std::string const&     cdnUrl
    );

    MCNAPI PackInfoData(::PackInfoData const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PackInfoData();

#if !defined(LL_PLAT_A)
    MCNAPI ::PackInfoData& operator=(::PackInfoData const&);

    MCNAPI ::PackInfoData& operator=(::PackInfoData&&);
#endif

    MCNAPI bool operator==(::PackInfoData const& info) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackInfoData() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    PackInfoData& operator=(PackInfoData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::mce::UUID const&       guid,
        ::SemVersion const&      version,
        uint64                   packSize,
        ::std::string const&     contentKey,
        ::std::string const&     subpackName,
        ::ContentIdentity const& contentIdentity,
        bool                     hasScripts,
        bool                     isAddonPack,
        bool                     isRayTracingCapable,
        ::std::string const&     cdnUrl
    );

    MCNAPI void* $constructor(::PackInfoData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
