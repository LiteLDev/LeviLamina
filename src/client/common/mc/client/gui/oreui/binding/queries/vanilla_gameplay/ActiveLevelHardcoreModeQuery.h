#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class Level;
class Minecraft;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class ActiveLevelHardcoreModeQuery : public ::OreUI::QueryBase<::OreUI::ActiveLevelHardcoreModeQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Minecraft const>                mMinecraft;
    ::Level const*                                                  mCurrentLevel;
    ::Bedrock::PubSub::Subscription                                 mLevelSubscription;
    ::Bedrock::PubSub::Subscription                                 mIsHardcoreSubscription;
    ::OreUI::Property<::std::optional<bool>, ::std::optional<bool>> mIsHardcoreMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveLevelHardcoreModeQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ActiveLevelHardcoreModeQuery(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveLevelHardcoreModeQuery();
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
