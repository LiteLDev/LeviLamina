#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/ItemDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DestructibleByMiningComponent {
public:
    // DestructibleByMiningComponent inner types declare
    // clang-format off
    struct ItemSpecificSpeed;
    struct DetailedMiningSpeed;
    // clang-format on

    // DestructibleByMiningComponent inner types define
    struct ItemSpecificSpeed {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::Legacy::ItemDescriptor mItem;
        float                                 mBlockDestroySpeed;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ItemSpecificSpeed() = default;

        ItemSpecificSpeed(::SharedTypes::Legacy::ItemDescriptor, float);
        // NOLINTEND
    };

    struct DetailedMiningSpeed {
    public:
        // member variables
        // NOLINTBEGIN
        float mSecondsToDestroy;
        ::std::vector<::SharedTypes::v1_26_20::BlockDefinition::DestructibleByMiningComponent::ItemSpecificSpeed>
            mItemSpecificSpeeds;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator==(
            ::SharedTypes::v1_26_20::BlockDefinition::DestructibleByMiningComponent::DetailedMiningSpeed const& value
        ) const;

        MCNAPI ~DetailedMiningSpeed();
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
    ::std::variant<bool, ::SharedTypes::v1_26_20::BlockDefinition::DestructibleByMiningComponent::DetailedMiningSpeed>
        mMiningSpeedValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DestructibleByMiningComponent();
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
    MCNAPI static ::std::string_view const& DestroySpeedId();

    MCNAPI static ::std::string_view const& ItemId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& SecondsToDestroyId();

    MCNAPI static ::std::string_view const& SpecificSpeedsId();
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

} // namespace SharedTypes::v1_26_20::BlockDefinition
