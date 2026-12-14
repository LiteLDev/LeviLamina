#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/HandleRangeResult.h"
#include "mc/client/gui/screens/models/SkinPackCollector.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class PersonaClient;
class SkinPackModel;
class SkinRepository;
namespace mce { class UUID; }
// clang-format on

class SideLoadedPackCollector : public ::SkinPackCollector {
public:
    // member variables
    // NOLINTBEGIN
    ::SkinRepository& mSkinRepo;
    int               mSideLoadedPacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SideLoadedPackCollector() /*override*/;

    virtual bool exhausted() const /*override*/;

    virtual ::HandleRangeResult handleRange(int, int end) /*override*/;

    virtual void collect(
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::PersonaClient&                                   skinRepo,
        ::std::vector<::std::shared_ptr<::SkinPackModel>>& skinPacks,
        ::std::unordered_set<::mce::UUID>&                 handledPackSet
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SideLoadedPackCollector(::SkinRepository&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SideLoadedPackCollector& operator=(SideLoadedPackCollector const&);
    SideLoadedPackCollector();
    SideLoadedPackCollector(SideLoadedPackCollector const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $exhausted() const;

    MCNAPI ::HandleRangeResult $handleRange(int, int end);

    MCNAPI void $collect(
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::PersonaClient&                                   skinRepo,
        ::std::vector<::std::shared_ptr<::SkinPackModel>>& skinPacks,
        ::std::unordered_set<::mce::UUID>&                 handledPackSet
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
