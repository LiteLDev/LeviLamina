#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ResourcePackResolver.h"
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IUIDefRepository;
class IUIRepository;
class ResourcePackManager;
namespace UI::Resources { struct DefinitionPropertyNames; }
namespace UI::Resources { struct ResolvedPropertyData; }
namespace UI::Resources { struct ResolvedTextureData; }
// clang-format on

namespace OreUI {

class ResourcePackOverridesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ResourcePackOverridesFacet> {
public:
    // ResourcePackOverridesFacet inner types declare
    // clang-format off
    struct FacetDefinitionData;
    // clang-format on

    // ResourcePackOverridesFacet inner types define
    struct FacetDefinitionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                        identifier;
        ::std::string                                        control;
        ::std::vector<::UI::Resources::ResolvedTextureData>  textureData;
        ::std::vector<::UI::Resources::ResolvedPropertyData> propertyData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~FacetDefinitionData();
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
    double                                                                  mLastUpdated;
    ::UI::Resources::ResourcePackResolver                                   mResourcePackResolver;
    ::std::vector<::OreUI::ResourcePackOverridesFacet::FacetDefinitionData> mFacetDefinitionData;
    ::std::vector<::UI::Resources::DefinitionPropertyNames>                 mDefinitionsToResolve;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePackOverridesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourcePackOverridesFacet(
        ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> defRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IUIRepository>          uiRepository,
        ::ResourcePackManager&                                  resourcePackManager
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackOverridesFacet(::OreUI::ResourcePackOverridesFacet const&) = default;

    ResourcePackOverridesFacet(::OreUI::ResourcePackOverridesFacet&&) = default;

    ::OreUI::ResourcePackOverridesFacet& operator=(::OreUI::ResourcePackOverridesFacet const&) = default;

    ::OreUI::ResourcePackOverridesFacet& operator=(::OreUI::ResourcePackOverridesFacet&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackOverridesFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> defRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IUIRepository>          uiRepository,
        ::ResourcePackManager&                                  resourcePackManager
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
