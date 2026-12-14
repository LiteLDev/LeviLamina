#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ContentIdentity;
#endif
struct PackInfoData;
// clang-format on

struct PacksInfoData {
public:
    // member variables
    // NOLINTBEGIN
    bool                          mResourcePackRequired;
    bool                          mHasAddonPacks;
    bool                          mHasScripts;
    bool                          mForceDisableVibrantVisuals;
    ::PackIdVersion               mWorldTemplateIdAndVersion;
    ::std::vector<::PackInfoData> mResourcePacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::ContentIdentity, ::std::string> collectKeys() const;

    MCNAPI uint64 getRequiredResourcePackSize() const;

    MCNAPI uint64 getResourcePackSize() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PacksInfoData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
#endif
    // NOLINTEND
};
