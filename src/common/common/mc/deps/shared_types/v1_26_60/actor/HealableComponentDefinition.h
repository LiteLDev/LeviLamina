#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/ItemDescriptor.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct HealableComponentDefinition {
public:
    // HealableComponentDefinition inner types declare
    // clang-format off
    struct Effect;
    struct FeedItem;
    // clang-format on

    // HealableComponentDefinition inner types define
    struct Effect {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                        mName;
        ::std::variant<float, ::std::string> mDuration;
        int                                  mAmplifier;
        float                                mChance;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Effect();

        MCNAPI bool operator==(::SharedTypes::v1_26_60::HealableComponentDefinition::Effect const&) const;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct FeedItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ItemDescriptor                                       mItemDescriptor;
        ::SharedTypes::Legacy::ItemDescriptor                                       mResultItem;
        int                                                                         mHealAmount;
        ::std::vector<::SharedTypes::v1_26_60::HealableComponentDefinition::Effect> mEffects;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~FeedItem();

#if !defined(LL_PLAT_A)
        MCNAPI ::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem&
        operator=(::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem const&);
#endif

        MCNAPI bool operator==(::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem const&) const;

#if defined(LL_PLAT_A)
        MCNAPI FeedItem(::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem const&);

        MCNAPI ::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem&
        operator=(::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FeedItem();
        FeedItem(FeedItem const&);
#endif

#if defined(LL_PLAT_A)
        FeedItem& operator=(FeedItem const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_60::HealableComponentDefinition::FeedItem> mHealItems;
    bool                                                                          mForceUse;
    ::SharedTypes::v1_21_20::FilterGroupData                                      mFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI HealableComponentDefinition(::SharedTypes::v1_26_60::HealableComponentDefinition const&);
#endif

    MCNAPI ~HealableComponentDefinition();

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_60::HealableComponentDefinition const&) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HealableComponentDefinition& operator=(HealableComponentDefinition const&);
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
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::HealableComponentDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
