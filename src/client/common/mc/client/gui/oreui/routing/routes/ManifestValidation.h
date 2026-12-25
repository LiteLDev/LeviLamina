#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/IEntryPoint.h"
#include "mc/client/gui/oreui/routing/RouteHistoryAction.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class IContentManager;
class ISceneStack;
class PackManifestFactory;
class SceneFactory;
namespace OreUI { class RouteMatcher; }
// clang-format on

namespace OreUI::EntryPoints {

class ManifestValidation : public ::OreUI::IEntryPoint {
public:
    // ManifestValidation inner types define
    enum class ScreenType : uchar {
        Default = 0,
        Storage = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PackManifestFactory&                                     mManifestFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::std::function<::IContentManager&()>                      mGetContentManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool shouldAddToConfiguration() const /*override*/;

    virtual void addToMatcher(
        ::OreUI::RouteMatcher&                              routeMatcher,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const /*override*/;

    virtual ~ManifestValidation() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ManifestValidation(
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::function<::IContentManager&()>                             getContentManager
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _navigateToManifestValidationScreen(
        ::SceneFactory&                                      sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const&  sceneStack,
        ::std::string const&                                 path,
        ::OreUI::RouteHistoryAction                          action,
        ::OreUI::EntryPoints::ManifestValidation::ScreenType type
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _navigateToManifestValidationScreen(
        ::SceneFactory&                                      sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const&  sceneStack,
        ::std::string const&                                 path,
        ::OreUI::RouteHistoryAction const                    action,
        ::OreUI::EntryPoints::ManifestValidation::ScreenType type
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ManifestValidation(
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::function<::IContentManager&()>                             getContentManager
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ManifestValidation& operator=(ManifestValidation const&);
    ManifestValidation();
    ManifestValidation(ManifestValidation const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[20]> BASE_SCREEN_ID();

    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> ROUTE();

    MCNAPI static ::std::add_lvalue_reference_t<char const[29]> ROUTE_STORAGE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::PackManifestFactory&                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::std::function<::IContentManager&()>                             getContentManager
    );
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $shouldAddToConfiguration() const;

    MCNAPI void $addToMatcher(
        ::OreUI::RouteMatcher&                              routeMatcher,
        ::SceneFactory&                                     sceneFactory,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& sceneStack
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI::EntryPoints
