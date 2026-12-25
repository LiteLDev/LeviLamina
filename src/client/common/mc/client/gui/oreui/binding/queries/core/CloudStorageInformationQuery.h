#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"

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
    ::Social::IUserManager&                         mUserManager;
    ::std::chrono::steady_clock::time_point         mLastUpdate;
    ::OreUI::Property<bool, bool>                   mIsCloudStorageSupported;
    ::OreUI::Property<uint64, uint64>               mStorageSize;
    ::OreUI::Property<uint64, uint64>               mStorageUsed;
    ::OreUI::Property<::std::string, ::std::string> mStorageAvailableSize;
    ::OreUI::Property<float, float>                 mStoragePercentage;
    ::OreUI::Property<bool, bool>                   mIsStorageFull;
    ::OreUI::Property<bool, bool>                   mIsStorageLow;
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
