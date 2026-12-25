#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/EffectDuration.h"
#include "mc/world/item/ItemDescriptor.h"

struct FeedItem {
public:
    // FeedItem inner types declare
    // clang-format off
    struct Effect;
    // clang-format on

    // FeedItem inner types define
    struct Effect {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string    descriptionId;
        int              id;
        ::EffectDuration duration;
        int              amplifier;
        float            chance;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Effect();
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
    ::ItemDescriptor                  mItemDescriptor;
    ::ItemDescriptor                  mResultItem;
    int                               mValue;
    ::std::vector<::FeedItem::Effect> mEffects;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FeedItem();

    MCNAPI void addEffect(::FeedItem::Effect const& effect);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
