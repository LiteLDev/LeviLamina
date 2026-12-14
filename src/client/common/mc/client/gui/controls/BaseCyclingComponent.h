#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

class BaseCyclingComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint64                          mMaxCycleCount;
    uint64                          mCurrentCycleIndex;
    ::Bedrock::PubSub::Subscription mPageIndicatorManagerSub;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseCyclingComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const = 0;

    virtual void reset() /*override*/;

    virtual void _updateSubPage() = 0;

    virtual void _postCreate() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BaseCyclingComponent(::UIControl& owner);
#endif

    MCNAPI void _notifyPageIndicatorManagerOfNewSubscriber();

    MCNAPI void _notifySubPageChanged(uint64 newPage);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit BaseCyclingComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseCyclingComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $reset();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
