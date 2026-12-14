#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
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
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsBackupDownloader> mBackupDownloader;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                mProgress;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                mDownloadState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                mDownloadFailureReason;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                mDownloadProgress;
    ::Bedrock::PubSub::Subscription                                 mChangedSubscription;
    ::Bedrock::PubSub::Subscription                                 mDownloadStateChangedSubscription;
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
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[47]> NAME();
#endif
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
