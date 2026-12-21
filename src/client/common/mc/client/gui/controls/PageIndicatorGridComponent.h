#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class PageIndicatorManagerComponent;
class UIControl;
// clang-format on

class PageIndicatorGridComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    uint64                          mlastReportedSubpage;
    ::Bedrock::PubSub::Subscription mPageIndicatorManagerSub;
    ::Bedrock::PubSub::Subscription mGridCompletionSub;
    ::std::string                   mTargetWhenIsCurrentPage;
    ::std::string                   mTargetWhenNotCurrentPage;
    ::std::weak_ptr<::UIControl>    mTarget;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PageIndicatorGridComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PageIndicatorGridComponent(::UIControl& owner);

    MCNAPI void _adjustVisibilityOfCurrentPage(bool const isSelected);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _findCorrespondingDescendant(::std::shared_ptr<::UIControl> child, bool isSelected, uint64& countFound);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _findCorrespondingDescendant(::std::shared_ptr<::UIControl> child, bool const isSelected, uint64& countFound);
#endif

    MCNAPI void _registerWithManager();

    MCNAPI ::PageIndicatorManagerComponent* getPageIndicatorManager();

    MCNAPI void notifyGridCompletedConstruction(uint64);

    MCNAPI void notifySubPageChanged(uint64 newPage);

#if defined(LL_PLAT_A)
    MCNAPI void setTarget(::std::shared_ptr<::UIControl> target);

    MCNAPI void setTargetWhenIsCurrentPage(::std::string const& targetName);

    MCNAPI void setTargetWhenNotCurrentPage(::std::string const& targetName);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PageIndicatorGridComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PageIndicatorGridComponent();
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
