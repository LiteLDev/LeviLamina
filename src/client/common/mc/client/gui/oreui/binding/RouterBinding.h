#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/routing/RouterHistoryAdapter.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class Router; }
namespace cohtml { class View; }
// clang-format on

namespace OreUI {

class RouterBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::RouterHistoryAdapter   mRouterHistoryAdapter;
    ::cohtml::View&                 mView;
    ::Bedrock::PubSub::Subscription mSubscription;
    ::std::vector<void*>            mEventHandles;
    bool                            mDirty;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void bind();

    MCNAPI void update();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RouterBinding(::OreUI::Router&, ::cohtml::View&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RouterBinding& operator=(RouterBinding const&);
    RouterBinding();
    // NOLINTEND
};

} // namespace OreUI
