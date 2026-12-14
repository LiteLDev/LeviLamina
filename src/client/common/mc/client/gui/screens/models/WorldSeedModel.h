#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace OreUI { class IResourceAllowList; }
// clang-format on

class WorldSeedModel {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     mProductId;
    ::std::string                     mTitle;
    ::std::string                     mSeed;
    ::OreUI::AllowListPath            mOreUIImagePath;
    ::Core::PathBuffer<::std::string> mImagePath;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldSeedModel(::std::string const& productId, ::std::string const& title, ::std::string const& seed);

    MCNAPI ~WorldSeedModel();

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getImagePath() const;

    MCNAPI ::std::string const& getSeed() const;

    MCNAPI ::std::string const& getTitle() const;
#endif

    MCNAPI void setImagePath(
        ::Core::Path const&                                               fullpath,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );

#if defined(LL_PLAT_A)
    MCNAPI WorldSeedModel(::WorldSeedModel const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WorldSeedModel();
#endif

#if defined(LL_PLAT_A)
    WorldSeedModel& operator=(WorldSeedModel const&);
    WorldSeedModel();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& productId, ::std::string const& title, ::std::string const& seed);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WorldSeedModel const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
