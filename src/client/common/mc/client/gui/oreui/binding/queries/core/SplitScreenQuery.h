#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/options/SplitScreenDirection.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
struct SplitScreenInfo;
// clang-format on

namespace OreUI {

class SplitScreenQuery : public ::OreUI::QueryBase<::OreUI::SplitScreenQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                                     mIsPrimaryUser;
    ::OreUI::Property<int, int>                                       mSplitScreenPosition;
    ::OreUI::Property<int, int>                                       mActivePlayers;
    ::OreUI::Property<::SplitScreenDirection, ::SplitScreenDirection> mSplitScreenDirection;
    ::Bedrock::PubSub::Subscription                                   mChangeToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SplitScreenQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SplitScreenQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);

    MCNAPI void _updateData(::SplitScreenInfo const& info);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SplitScreenQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);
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
