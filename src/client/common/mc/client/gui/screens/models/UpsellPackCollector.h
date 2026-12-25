#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/HandleRangeResult.h"
#include "mc/client/gui/screens/models/SkinPackCollector.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentCatalogService;
class IEntitlementManager;
class MainMenuScreenModel;
class PersonaClient;
class SkinPackModel;
class SkinPickerUpsellTreatmentQuery;
namespace brstd { template <typename T0, uint64 T1> class static_vector; }
namespace mce { class UUID; }
struct SkinPackMeta;
// clang-format on

class UpsellPackCollector : public ::SkinPackCollector {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService>       mCatalog;
    ::MainMenuScreenModel&                                       mMainMenu;
    ::std::shared_ptr<::SkinPickerUpsellTreatmentQuery>          mSkinPickerUpsellTreatmentQuery;
    ::std::unique_ptr<::brstd::static_vector<::SkinPackMeta, 3>> mSkinPackMeta;
    int                                                          mNumUpsellPacks;
    bool                                                         mSearchActive;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UpsellPackCollector() /*override*/;

    virtual void start(bool allowed) /*override*/;

    virtual bool exhausted() const /*override*/;

    virtual ::HandleRangeResult handleRange(int, int end) /*override*/;

    virtual void collect(
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entMgr,
        ::PersonaClient&                                     skinRepo,
        ::std::vector<::std::shared_ptr<::SkinPackModel>>&   skinPacks,
        ::std::unordered_set<::mce::UUID>&                   handledPackSet
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpsellPackCollector(::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> const&, ::MainMenuScreenModel&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpsellPackCollector& operator=(UpsellPackCollector const&);
    UpsellPackCollector();
    UpsellPackCollector(UpsellPackCollector const&);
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
    MCNAPI void $start(bool allowed);

    MCNAPI bool $exhausted() const;

    MCNAPI ::HandleRangeResult $handleRange(int, int end);

    MCNAPI void $collect(
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entMgr,
        ::PersonaClient&                                     skinRepo,
        ::std::vector<::std::shared_ptr<::SkinPackModel>>&   skinPacks,
        ::std::unordered_set<::mce::UUID>&                   handledPackSet
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
