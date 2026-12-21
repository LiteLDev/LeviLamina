#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class InputQuery : public ::OreUI::QueryBase<::OreUI::InputQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IClientInstance>      mClientInstance;
    ::Bedrock::PubSub::Subscription                  mEnableTooltipsOptionSubscription;
    ::Bedrock::PubSub::Subscription                  mKeyboardTypeOptionSubscription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mSwapABButtons;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mSwapXYButtons;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mCurrentInputType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mEnableControllerHints;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mKeyboardType;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mInteractionModelLocked;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void update(double time) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void update(double const time) /*override*/;
#endif

    virtual ~InputQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit InputQuery(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputQuery();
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
#if defined(LL_PLAT_C)
    MCNAPI void $update(double time);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $update(double const time);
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
