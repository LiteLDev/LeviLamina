#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class Option;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class AnimationQuery : public ::OreUI::QueryBase<::OreUI::AnimationQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>               mScreenAnimationEnabled;
    ::Option*                                   mAnimationOption;
    ::std::reference_wrapper<::IClientInstance> mClient;
    ::Bedrock::PubSub::Subscription             mAnimationOptionChangedToken;
    ::Bedrock::PubSub::Subscription             mRouteChangedToken;
    ::Bedrock::PubSub::Subscription             mSplitScreenChangedToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AnimationQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AnimationQuery(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);

    MCNAPI void _updateProperty();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnimationQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client, ::OreUI::GameDependencies const& game);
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
