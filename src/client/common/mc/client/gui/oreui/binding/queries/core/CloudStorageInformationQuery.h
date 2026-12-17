#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

class CloudStorageInformationQuery : public ::OreUI::QueryBase<::OreUI::CloudStorageInformationQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Social::IUserManager&                          mUserManager;
    ::std::chrono::steady_clock::time_point          mLastUpdate;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsCloudStorageSupported;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mStorageSize;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mStorageUsed;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mStorageAvailableSize;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mStoragePercentage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsStorageFull;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsStorageLow;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CloudStorageInformationQuery() /*override*/;

    virtual void update(double time) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CloudStorageInformationQuery(::OreUI::ClientDependencies const& client);

    MCNAPI void _tryUpdate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CloudStorageInformationQuery& operator=(CloudStorageInformationQuery const&);
    CloudStorageInformationQuery();
    CloudStorageInformationQuery(CloudStorageInformationQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
    MCNAPI void $update(double time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
