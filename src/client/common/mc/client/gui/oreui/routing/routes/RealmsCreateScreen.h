#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/IEntryPoint.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IOfferRepository;
class ISceneStack;
class RealmsAPI;
class SceneFactory;
class SunsettingManager;
namespace OreUI { class RouteMatcher; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI::EntryPoints {

class RealmsCreateScreen : public ::OreUI::IEntryPoint {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const           mUserManager;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>()>  mGetOfferRepository;
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::SunsettingManager>()> mGetSunsettingManager;
    ::std::weak_ptr<::RealmsAPI>                                          mRealms;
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

    virtual ~RealmsCreateScreen() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RealmsCreateScreen(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>                 userManager,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>()>  getOfferRepository,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::SunsettingManager>()> getSunsettingManager,
        ::std::weak_ptr<::RealmsAPI>                                          realms
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI RealmsCreateScreen(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const           userManager,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>()>  getOfferRepository,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::SunsettingManager>()> getSunsettingManager,
        ::std::weak_ptr<::RealmsAPI>                                          realms
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsCreateScreen();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[21]> BASE_SCREEN_ID();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[10]> OFFER_TIER();

    MCNAPI static ::std::add_lvalue_reference_t<char const[10]> REALM_NAME();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> ROUTE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> ROUTE();

    MCNAPI static ::std::add_lvalue_reference_t<char const[15]> SUBSCRIPTION_ID();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>                 userManager,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>()>  getOfferRepository,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::SunsettingManager>()> getSunsettingManager,
        ::std::weak_ptr<::RealmsAPI>                                          realms
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const           userManager,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::IOfferRepository>()>  getOfferRepository,
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::SunsettingManager>()> getSunsettingManager,
        ::std::weak_ptr<::RealmsAPI>                                          realms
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::EntryPoints
