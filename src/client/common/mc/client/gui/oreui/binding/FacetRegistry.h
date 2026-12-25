#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/FacetRegistryLocation.h"
#include "mc/client/gui/oreui/interface/IFacetRegistry.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FacetBinder; }
namespace OreUI { class IFacet; }
// clang-format on

namespace OreUI {

class FacetRegistry : public ::OreUI::IFacetRegistry {
public:
    // FacetRegistry inner types declare
    // clang-format off
    struct FacetEntry;
    struct FacetPrototype;
    // clang-format on

    // FacetRegistry inner types define
    struct FacetEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                      name;
        ::std::string                      id;
        ::std::unique_ptr<::OreUI::IFacet> facet;
        bool                               isSuspended;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~FacetEntry();

#if defined(LL_PLAT_C)
        MCNAPI ::OreUI::FacetRegistry::FacetEntry& operator=(::OreUI::FacetRegistry::FacetEntry&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        FacetEntry& operator=(FacetEntry const&);
        FacetEntry();
        FacetEntry(FacetEntry const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct FacetPrototype {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string const                                         name;
        ::std::function<::std::unique_ptr<::OreUI::IFacet>()> const constructor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI FacetPrototype(::OreUI::FacetRegistry::FacetPrototype&&);
#endif

        MCNAPI ~FacetPrototype();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        FacetPrototype& operator=(FacetPrototype const&);
        FacetPrototype();
        FacetPrototype(FacetPrototype const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::OreUI::FacetRegistry::FacetPrototype&&);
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
    ::OreUI::FacetRegistryLocation                        mLocation;
    ::std::vector<::std::string>                          mUpdatingFacets;
    ::std::vector<::OreUI::FacetRegistry::FacetPrototype> mFacetPrototypes;
    ::std::vector<::OreUI::FacetRegistry::FacetEntry>     mFacets;
    bool                                                  mIsActivationDisabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FacetRegistry() /*override*/;

    virtual void registerFacet(
        ::std::string const&                                         name,
        ::std::function<::std::unique_ptr<::OreUI::IFacet>()> const& constructor
    ) /*override*/;

    virtual ::std::optional<::OreUI::IFacetRegistry::Error> activateFacet(
        ::OreUI::FacetBinder&                                                                   binder,
        ::std::string const&                                                                    name,
        ::std::string const&                                                                    id,
        ::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const& payload
    ) /*override*/;

    virtual ::std::optional<::OreUI::IFacetRegistry::Error>
    deactivateFacet(::OreUI::FacetBinder& binder, ::std::string const& id) /*override*/;

    virtual void suspendAllFacets() /*override*/;

    virtual void disableFacetActivation() /*override*/;

    virtual void bind(::OreUI::FacetBinder& binder) /*override*/;

    virtual ::std::vector<::std::string> const& update(::OreUI::FacetBinder& binder) /*override*/;

    virtual ::std::unordered_map<::std::string, ::Bedrock::NotNullNonOwnerPtr<::OreUI::IFacet>>
    getActiveFacets() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FacetRegistry(::OreUI::FacetRegistryLocation);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FacetRegistry();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $registerFacet(
        ::std::string const&                                         name,
        ::std::function<::std::unique_ptr<::OreUI::IFacet>()> const& constructor
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::optional<::OreUI::IFacetRegistry::Error> $activateFacet(
        ::OreUI::FacetBinder&                                                                   binder,
        ::std::string const&                                                                    name,
        ::std::string const&                                                                    id,
        ::std::unordered_map<::std::string, ::std::variant<double, bool, ::std::string>> const& payload
    );

    MCNAPI ::std::optional<::OreUI::IFacetRegistry::Error>
    $deactivateFacet(::OreUI::FacetBinder& binder, ::std::string const& id);

    MCNAPI void $suspendAllFacets();

    MCNAPI void $disableFacetActivation();

    MCNAPI void $bind(::OreUI::FacetBinder& binder);

    MCNAPI ::std::vector<::std::string> const& $update(::OreUI::FacetBinder& binder);

    MCNAPI ::std::unordered_map<::std::string, ::Bedrock::NotNullNonOwnerPtr<::OreUI::IFacet>> $getActiveFacets();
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
