#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class MatchmakingQueueState;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class MatchmakingQuery : public ::OreUI::QueryBase<::OreUI::MatchmakingQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                          mIsQueued;
    ::OreUI::Property<::std::string, ::std::string>        mQueueTitle;
    ::OreUI::Property<int, int>                            mElapsedSeconds;
    ::Bedrock::NotNullNonOwnerPtr<::MatchmakingQueueState> mMatchmakingQueueState;
    ::Bedrock::PubSub::Subscription                        mMatchmakingQueueStateChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~MatchmakingQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MatchmakingQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _update();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MatchmakingQuery();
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
