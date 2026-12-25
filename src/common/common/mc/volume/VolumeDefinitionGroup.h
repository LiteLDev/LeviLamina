#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class VolumeComponentFactory;
struct VolumeDefinition;
// clang-format on

class VolumeDefinitionGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk17d998;
    ::ll::UntypedStorage<8, 24>                    mUnk363ecc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::VolumeDefinition const* tryGetVolumeDefinition(::std::string const& identifier) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit VolumeDefinitionGroup(::Bedrock::NotNullNonOwnerPtr<::VolumeComponentFactory const>);
#endif

#if defined(LL_PLAT_A)
    explicit VolumeDefinitionGroup(::Bedrock::NotNullNonOwnerPtr<::VolumeComponentFactory const> const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeDefinitionGroup& operator=(VolumeDefinitionGroup const&);
    VolumeDefinitionGroup();
    // NOLINTEND
};
