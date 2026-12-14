#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class PlayerReportHandler;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class PlayerReportOptionsQuery : public ::OreUI::QueryBase<::OreUI::PlayerReportOptionsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::PlayerReportHandler> mPlayerReportHandler;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>     mStatus;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>     mReportAreaOptions;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>     mReportReasonOptionsByArea;
    ::Bedrock::PubSub::Subscription                      mReportOptionsChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerReportOptionsQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PlayerReportOptionsQuery(::OreUI::ClientDependencies const& client);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerReportOptionsQuery();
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
