#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/components/BlockEntityComponent.h"

namespace SharedTypes::v1_26_60::BlockDefinition {

struct BlockEntityComponent {
public:
    // BlockEntityComponent inner types define
#if !defined(LL_PLAT_A)
    using ContainerData = ::SharedTypes::v1_26_20::BlockDefinition::BlockEntityComponent::ContainerData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                                           mDynamicProperties;
    bool                                                                                           mEntityStorage;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::BlockEntityComponent::ContainerData> mContainer;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& ContainerId();

    MCNAPI static ::std::string_view const& DynamicPropertiesId();

    MCNAPI static ::std::string_view const& EntityStorageId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::BlockDefinition
