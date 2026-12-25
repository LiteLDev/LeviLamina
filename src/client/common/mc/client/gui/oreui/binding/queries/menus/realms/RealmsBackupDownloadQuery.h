#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/realms/BackupDownloadState.h"
#include "mc/client/realms/DownloadBackupFailureReason.h"
#include "mc/client/realms/DownloadBackupState.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsBackupDownloader; }
// clang-format on

namespace OreUI {

class RealmsBackupDownloadQuery : public ::OreUI::QueryBase<::OreUI::RealmsBackupDownloadQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsBackupDownloader>                 mBackupDownloader;
    ::OreUI::Property<::Realms::BackupDownloadState, ::Realms::BackupDownloadState> mState;
    ::OreUI::Property<float, float>                                                 mProgress;
    ::OreUI::Property<::Realms::DownloadBackupState, ::Realms::DownloadBackupState> mDownloadState;
    ::OreUI::Property<
        ::std::optional<::Realms::DownloadBackupFailureReason>,
        ::std::optional<::Realms::DownloadBackupFailureReason>>
                                    mDownloadFailureReason;
    ::OreUI::Property<float, float> mDownloadProgress;
    ::Bedrock::PubSub::Subscription mChangedSubscription;
    ::Bedrock::PubSub::Subscription mDownloadStateChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsBackupDownloadQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsBackupDownloadQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsBackupDownloadQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[47]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
