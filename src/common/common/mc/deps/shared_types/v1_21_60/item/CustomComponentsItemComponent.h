#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_20_80 { struct CustomComponentsItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_60 {

struct CustomComponentsItemComponent {
public:
    // CustomComponentsItemComponent inner types declare
    // clang-format off
    struct ComponentData;
    // clang-format on

    // CustomComponentsItemComponent inner types define
    struct ComponentData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string          name;
        ::cereal::DynamicValue data;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ComponentData(::SharedTypes::v1_21_60::CustomComponentsItemComponent::ComponentData const&);
#endif

        MCNAPI ~ComponentData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ComponentData& operator=(ComponentData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::SharedTypes::v1_21_60::CustomComponentsItemComponent::ComponentData const&);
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
    bool                                                                                 mCreatedFromJsonDescription;
    ::std::vector<::SharedTypes::v1_21_60::CustomComponentsItemComponent::ComponentData> mComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_21_60::CustomComponentsItemComponent const&) const;

    MCNAPI ~CustomComponentsItemComponent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void upgrade(
        ::std::optional<::SharedTypes::v1_20_80::CustomComponentsItemComponent>& oldComp,
        ::std::optional<::SharedTypes::v1_21_60::CustomComponentsItemComponent>& newComp
    );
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

} // namespace SharedTypes::v1_21_60
