#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/IEntryPoint.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class ISceneStack;
class PackManifestFactory;
class SceneFactory;
namespace OreUI { class RouteMatcher; }
struct PackContentItem;
// clang-format on

namespace OreUI::EntryPoints {

class RealmsManifestValidation : public ::OreUI::IEntryPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::PackManifestFactory&                                                          mManifestFactory;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>                      mKeyProvider;
    ::std::function<::std::shared_ptr<::PackContentItem const>(::std::string_view)> mGetPackItemFromId;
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

    virtual ~RealmsManifestValidation() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RealmsManifestValidation(
        ::PackManifestFactory&                                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&                 keyProvider,
        ::std::function<::std::shared_ptr<::PackContentItem const>(::std::string_view)>&& getPackItemFromId
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RealmsManifestValidation(
        ::PackManifestFactory&                                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&                 keyProvider,
        ::std::function<::std::shared_ptr<::PackContentItem const>(::std::string_view)>&& getPackItemFromId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsManifestValidation& operator=(RealmsManifestValidation const&);
    RealmsManifestValidation();
    RealmsManifestValidation(RealmsManifestValidation const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> BASE_SCREEN_ID();

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> ROUTE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::PackManifestFactory&                                                            manifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&                 keyProvider,
        ::std::function<::std::shared_ptr<::PackContentItem const>(::std::string_view)>&& getPackItemFromId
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
