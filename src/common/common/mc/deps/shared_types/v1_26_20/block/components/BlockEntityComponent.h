#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_20::BlockDefinition {

struct BlockEntityComponent {
public:
    // BlockEntityComponent inner types declare
    // clang-format off
    struct ContainerData;
    // clang-format on

    // BlockEntityComponent inner types define
    struct ContainerData {
    public:
        // member variables
        // NOLINTBEGIN
        uchar                          mSlotCount;
        ::std::optional<::std::string> mTitle;
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static ::std::string_view const& SlotCountId();

        MCNAPI static ::std::string_view const& TitleId();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                                           mDynamicProperties;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::BlockEntityComponent::ContainerData> mContainer;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& ContainerId();

    MCNAPI static ::std::string_view const& DynamicPropertiesId();

    MCNAPI static ::std::string_view const& NameId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
