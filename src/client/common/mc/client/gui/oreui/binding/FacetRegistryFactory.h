#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/ScreenModelProvider.h"
#include "mc/client/gui/oreui/interface/FacetAvailability.h"
#include "mc/client/gui/oreui/interface/FacetRegistryLocation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IAppPlatform;
class IClientInstance;
class IMinecraftGame;
namespace OreUI { class IFacet; }
namespace OreUI { class IFacetRegistry; }
// clang-format on

namespace OreUI {

class FacetRegistryFactory {
public:
    // FacetRegistryFactory inner types declare
    // clang-format off
    struct FacetData;
    // clang-format on

    // FacetRegistryFactory inner types define
    using FacetConstructor = ::std::function<::std::unique_ptr<::OreUI::IFacet>(::OreUI::FacetRegistryLocation)>;

    struct FacetData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const                                                                       mName;
        ::OreUI::FacetAvailability const                                                          mAvailability;
        ::std::function<::std::unique_ptr<::OreUI::IFacet>(::OreUI::FacetRegistryLocation)> const mConstructor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI FacetData(
            char const*                                                                         name,
            ::OreUI::FacetAvailability                                                          availability,
            ::std::function<::std::unique_ptr<::OreUI::IFacet>(::OreUI::FacetRegistryLocation)> constructor
        );

        MCNAPI FacetData(::OreUI::FacetRegistryFactory::FacetData const&);

        MCNAPI FacetData(::OreUI::FacetRegistryFactory::FacetData&&);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        FacetData(
            char const*                                                                         name,
            ::OreUI::FacetAvailability                                                          availability,
            ::std::function<::std::unique_ptr<::OreUI::IFacet>(::OreUI::FacetRegistryLocation)> constructor
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        FacetData& operator=(FacetData const&);
        FacetData();
#endif

#if defined(LL_PLAT_A)
        FacetData();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            char const*                                                                         name,
            ::OreUI::FacetAvailability                                                          availability,
            ::std::function<::std::unique_ptr<::OreUI::IFacet>(::OreUI::FacetRegistryLocation)> constructor
        );

        MCNAPI void* $constructor(::OreUI::FacetRegistryFactory::FacetData const&);

        MCNAPI void* $constructor(::OreUI::FacetRegistryFactory::FacetData&&);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::OreUI::FacetRegistryFactory::FacetData> mFacets;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>        mClientInstance;
    ::IMinecraftGame&                                       mMinecraft;
    ::Bedrock::NonOwnerPointer<::IAppPlatform>              mAppPlatform;
    ::OreUI::ScreenModelProvider                            mScreenModelProvider;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FacetRegistryFactory(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&       appPlatform,
        ::OreUI::ScreenModelProvider::FactoryFunctions          screenModelFactoryFunctions
    );

    MCNAPI ~FacetRegistryFactory();

    MCNAPI void _registerVanillaFacets();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::unique_ptr<::OreUI::IFacetRegistry> createFacetRegistry(
        ::OreUI::FacetRegistryLocation location
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetRegistryFactory& operator=(FacetRegistryFactory const&);
    FacetRegistryFactory();
    FacetRegistryFactory(FacetRegistryFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& clientInstance,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&       appPlatform,
        ::OreUI::ScreenModelProvider::FactoryFunctions          screenModelFactoryFunctions
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
