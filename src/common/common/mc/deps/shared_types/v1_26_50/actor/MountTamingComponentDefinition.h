#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/ItemDescriptor.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct MountTamingComponentDefinition {
public:
    // MountTamingComponentDefinition inner types declare
    // clang-format off
    struct FeedItem;
    struct RejectItem;
    // clang-format on

    // MountTamingComponentDefinition inner types define
    struct FeedItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ItemDescriptor mItemDescriptor;
        int                                   mTemperMod;
        // NOLINTEND
    };

    struct RejectItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ItemDescriptor mItem;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~RejectItem();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                                                mMinTemper;
    int                                                                                mMaxTemper;
    int                                                                                mAttemptTemperMod;
    ::std::string                                                                      mFeedText;
    ::std::string                                                                      mVehicleText;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger                                   mOnTame;
    ::std::vector<::SharedTypes::v1_26_50::MountTamingComponentDefinition::FeedItem>   mFeedItems;
    ::std::vector<::SharedTypes::v1_26_50::MountTamingComponentDefinition::RejectItem> mAutoRejectItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MountTamingComponentDefinition(::SharedTypes::v1_26_50::MountTamingComponentDefinition const&);

    MCNAPI MountTamingComponentDefinition(::SharedTypes::v1_26_50::MountTamingComponentDefinition&&);

    MCNAPI ~MountTamingComponentDefinition();

    MCNAPI ::SharedTypes::v1_26_50::MountTamingComponentDefinition&
    operator=(::SharedTypes::v1_26_50::MountTamingComponentDefinition const&);

    MCNAPI ::SharedTypes::v1_26_50::MountTamingComponentDefinition&
    operator=(::SharedTypes::v1_26_50::MountTamingComponentDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_50::MountTamingComponentDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int const& DEFAULT_ATTEMPT_TEMPER_MOD();

    MCNAPI static int const& DEFAULT_MAX_TEMPER();

    MCNAPI static int const& DEFAULT_MIN_TEMPER();
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::MountTamingComponentDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_50::MountTamingComponentDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
