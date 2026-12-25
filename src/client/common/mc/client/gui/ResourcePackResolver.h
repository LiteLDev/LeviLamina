#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/ResourcePackListener.h"

// auto generated forward declare list
// clang-format off
class IUIDefRepository;
class IUIRepository;
class ResourcePackManager;
class UIResolvedDef;
namespace UI::Resources { struct DefinitionPropertyNames; }
namespace UI::Resources { struct ResolvedDefinition; }
namespace UI::Resources { struct ResolvedPropertyData; }
namespace UI::Resources { struct ResolvedTextureData; }
// clang-format on

namespace UI::Resources {

class ResourcePackResolver : public ::ResourcePackListener {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::ResourcePackManager>         mResourcePackManager;
    ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> mUIDefRepo;
    ::Bedrock::NotNullNonOwnerPtr<::IUIRepository>          mUIRepo;
    bool                                                    mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePackResolver() /*override*/;

    virtual void onActiveResourcePacksChanged(::ResourcePackManager&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourcePackResolver(
        ::Bedrock::NotNullNonOwnerPtr<::IUIDefRepository const> defRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IUIRepository>          uiRepository,
        ::ResourcePackManager&                                  resourcePackManager
    );

    MCNAPI ::std::vector<::UI::Resources::ResolvedTextureData>
    _evaluateTextures(::UIResolvedDef const& resolvedDef, ::std::vector<::std::string> const& texturesToResolve) const;

    MCNAPI bool doesDefinitionContainNonBaseGameTextures(
        ::std::vector<::UI::Resources::ResolvedDefinition> const& definitions
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isDirty();
#endif

    MCNAPI ::std::vector<::UI::Resources::ResolvedDefinition>
    resolveDefinitions(::std::vector<::UI::Resources::DefinitionPropertyNames> const& definitionsToResolve);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::UI::Resources::ResolvedPropertyData> _evaluateProperties(
        ::UIResolvedDef const&              resolvedDef,
        ::std::vector<::std::string> const& propertiesToResolve
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackResolver(::UI::Resources::ResourcePackResolver const&) = default;

    ResourcePackResolver(::UI::Resources::ResourcePackResolver const&&);

    ::UI::Resources::ResourcePackResolver& operator=(::UI::Resources::ResourcePackResolver const&) = default;

    ::UI::Resources::ResourcePackResolver& operator=(::UI::Resources::ResourcePackResolver const&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackResolver();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::UI::Resources::ResolvedPropertyData>
    _evaluateProperties(::UIResolvedDef const& resolvedDef, ::std::vector<::std::string> const& propertiesToResolve);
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onActiveResourcePacksChanged(::ResourcePackManager&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace UI::Resources
