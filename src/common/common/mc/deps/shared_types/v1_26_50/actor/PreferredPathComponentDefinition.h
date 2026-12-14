#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct PreferredPathComponentDefinition {
public:
    // PreferredPathComponentDefinition inner types declare
    // clang-format off
    struct BlockSet;
    // clang-format on

    // PreferredPathComponentDefinition inner types define
    struct BlockSet {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<float>                                mCost;
        ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mBlockDescriptors;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~BlockSet();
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

public:
    // member variables
    // NOLINTBEGIN
    float                                                                              mDefaultBlockCost;
    float                                                                              mJumpCost;
    int                                                                                mMaxFallBlocks;
    ::std::vector<::SharedTypes::v1_26_50::PreferredPathComponentDefinition::BlockSet> mPreferredPathGroup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PreferredPathComponentDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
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

} // namespace SharedTypes::v1_26_50
