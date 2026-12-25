#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/HandleRangeResult.h"
#include "mc/client/gui/screens/models/SkinPackCollector.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class IPremiumCachePackEntitlementValidator;
class PersonaClient;
class SkinPackModel;
class SkinRepository;
namespace mce { class UUID; }
// clang-format on

class PremiumCachePackCollector : public ::SkinPackCollector {
public:
    // member variables
    // NOLINTBEGIN
    ::SkinRepository&                                          mSkinRepo;
    int                                                        mPremiumCachePacks;
    ::std::unique_ptr<::IPremiumCachePackEntitlementValidator> mPremiumCachePackEntitlementValidator;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PremiumCachePackCollector() /*override*/;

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
    explicit PremiumCachePackCollector(::SkinRepository&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PremiumCachePackCollector& operator=(PremiumCachePackCollector const&);
    PremiumCachePackCollector();
    PremiumCachePackCollector(PremiumCachePackCollector const&);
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
