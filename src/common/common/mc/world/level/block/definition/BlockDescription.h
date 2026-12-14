#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/VanillaBlockData.h"
#include "mc/world/level/block/definition/BlockMenuCategory.h"

// auto generated forward declare list
// clang-format off
namespace BlockTrait { class ITrait; }
struct BlockStateDefinition;
// clang-format on

struct BlockDescription {
public:
    // BlockDescription inner types declare
    // clang-format off
    struct BlockTraits;
    // clang-format on

    // BlockDescription inner types define
    struct BlockTraits {
    public:
        // BlockTraits inner types define
#if !defined(LL_PLAT_A)
        using CerealDefaultValueOptOut = void;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::std::string, ::std::shared_ptr<::BlockTrait::ITrait>> mMap;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                              mIdentifier;
    ::SharedTypes::v1_26_20::BlockDefinition::VanillaBlockData mVanillaBlockData;
    ::std::vector<::BlockStateDefinition>                      mStates;
    ::BlockMenuCategory                                        mMenuCategory;
    ::BlockDescription::BlockTraits                            mTraits;
    bool                                                       mIsBaseGameBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockDescription(::BlockDescription const&);

    MCNAPI ~BlockDescription();

    MCNAPI ::BlockDescription& operator=(::BlockDescription const&);

    MCNAPI ::BlockDescription& operator=(::BlockDescription&&);

#if defined(LL_PLAT_C)
    MCNAPI BlockDescription(::BlockDescription&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockDescription const&);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::BlockDescription&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
