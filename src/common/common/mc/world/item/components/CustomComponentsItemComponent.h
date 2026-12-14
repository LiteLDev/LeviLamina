#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/ItemComponent.h"
#include "mc/world/item/components/ItemCustomComponentData.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
class SemVersion;
namespace ScriptModuleMinecraft { class ScriptCustomComponentParameterCache; }
#endif
namespace SharedTypes::v1_21_60 { struct CustomComponentsItemComponent; }
namespace cereal { class DynamicValue; }
// clang-format on

class CustomComponentsItemComponent : public ::ItemComponent {
public:
    // CustomComponentsItemComponent inner types define
    using LegacyCustomComponents = ::SharedTypes::v1_21_60::CustomComponentsItemComponent;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemCustomComponentData> mComponents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomComponentsItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit CustomComponentsItemComponent(
        ::SharedTypes::v1_21_60::CustomComponentsItemComponent const& component
    );
#endif

    MCNAPI void _addComponent(::HashedString compName, ::cereal::DynamicValue data);

#if defined(LL_PLAT_A)
    MCNAPI void finalize(::ScriptModuleMinecraft::ScriptCustomComponentParameterCache& parameterCache);

    MCNAPI ::std::vector<::ItemCustomComponentData> const& getComponents() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CustomComponentsItemComponent() = default;

#if defined(LL_PLAT_A)
    explicit CustomComponentsItemComponent(::SharedTypes::v1_21_60::CustomComponentsItemComponent const& component);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();

    MCNAPI static ::SemVersion getV2ReleaseVersion();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::CustomComponentsItemComponent const& component);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
