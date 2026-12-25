#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct PlayerUpdateEntityOverridesPacketPayload {
public:
    // PlayerUpdateEntityOverridesPacketPayload inner types declare
    // clang-format off
    struct ClearOverride;
    struct FloatOverride;
    struct IntOverride;
    struct RemoveOverride;
    // clang-format on

    // PlayerUpdateEntityOverridesPacketPayload inner types define
    using Update = ::std::variant<
        ::PlayerUpdateEntityOverridesPacketPayload::ClearOverride,
        ::PlayerUpdateEntityOverridesPacketPayload::RemoveOverride,
        ::PlayerUpdateEntityOverridesPacketPayload::IntOverride,
        ::PlayerUpdateEntityOverridesPacketPayload::FloatOverride>;

    struct ClearOverride {};

    struct FloatOverride {
    public:
        // member variables
        // NOLINTBEGIN
        float mValue;
        // NOLINTEND
    };

    struct IntOverride {
    public:
        // member variables
        // NOLINTBEGIN
        int mValue;
        // NOLINTEND
    };

    struct RemoveOverride {};

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mId;
    uint            mPropertyIndex;
    ::std::variant<
        ::PlayerUpdateEntityOverridesPacketPayload::ClearOverride,
        ::PlayerUpdateEntityOverridesPacketPayload::RemoveOverride,
        ::PlayerUpdateEntityOverridesPacketPayload::IntOverride,
        ::PlayerUpdateEntityOverridesPacketPayload::FloatOverride>
        mUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerUpdateEntityOverridesPacketPayload(
        ::ActorUniqueID id,
        uint            propertyIndex,
        ::std::variant<
            ::PlayerUpdateEntityOverridesPacketPayload::ClearOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::RemoveOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::IntOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::FloatOverride> update
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerUpdateEntityOverridesPacketPayload() = default;

#if !defined(LL_PLAT_A)
    PlayerUpdateEntityOverridesPacketPayload(
        ::ActorUniqueID id,
        uint            propertyIndex,
        ::std::variant<
            ::PlayerUpdateEntityOverridesPacketPayload::ClearOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::RemoveOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::IntOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::FloatOverride> update
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ActorUniqueID id,
        uint            propertyIndex,
        ::std::variant<
            ::PlayerUpdateEntityOverridesPacketPayload::ClearOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::RemoveOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::IntOverride,
            ::PlayerUpdateEntityOverridesPacketPayload::FloatOverride> update
    );
#endif
    // NOLINTEND
};
