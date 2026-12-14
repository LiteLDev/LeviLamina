#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
struct InvalidPack;
struct InvalidPacksFilterGroup;
// clang-format on

class InvalidPacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc2559e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addInvalidPack(::ResourceLocation const& packLocation, ::PackType type, ::PackOrigin origin);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::InvalidPack> getInvalidPacks(::PackOrigin origin) const;

    MCNAPI ::std::vector<::InvalidPack> getInvalidPacks(::PackType type) const;
#endif

    MCNAPI ::std::vector<::InvalidPack> getInvalidPacks(::InvalidPacksFilterGroup const& packTypes) const;

#if defined(LL_PLAT_A)
    MCNAPI void untrackInvalidPack(::ResourceLocation const& packLocation);

    MCNAPI ~InvalidPacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InvalidPacks& operator=(InvalidPacks const&);
    InvalidPacks();
#endif

#if defined(LL_PLAT_A)
    InvalidPacks& operator=(InvalidPacks const&);
    InvalidPacks();
    InvalidPacks(InvalidPacks const&);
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
