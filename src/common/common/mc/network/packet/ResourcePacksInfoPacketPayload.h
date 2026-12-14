#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackIdVersion.h"

// auto generated forward declare list
// clang-format off
struct PackInfoData;
#if !defined(LL_PLAT_S)
struct PacksInfoData;
#endif
// clang-format on

struct ResourcePacksInfoPacketPayload {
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) ResourcePacksInfoPacketPayload(bool resourcePackRequired, ::std::vector<::PackInfoData> resourcePacks, bool hasAddonPacks, ::PackIdVersion const& worldTemplateIdVersion, bool forceDisableVibrantVisuals);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::PacksInfoData toPacksInfoData() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePacksInfoPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        bool                          resourcePackRequired,
        ::std::vector<::PackInfoData> resourcePacks,
        bool                          hasAddonPacks,
        ::PackIdVersion const&        worldTemplateIdVersion,
        bool                          forceDisableVibrantVisuals
    );
    // NOLINTEND
};
