#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/AnchorPoint.h"
#include "mc/client/gui/Draggable.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/LayoutAxisOffsetContainerType.h"
#endif
#include "mc/client/gui/LayoutOffset.h"
#include "mc/client/gui/PriorityRule.h"
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/screens/LayoutVariableType.h"

// auto generated forward declare list
// clang-format off
class LayoutVariable;
class LayoutVariables;
class ScreenInputContext;
class UIAnimationController;
class UIControl;
#if defined(LL_PLAT_A)
class VariableRef;
#endif
class VisualTree;
struct ScreenEvent;
// clang-format on

class LayoutComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::LayoutVariables>                    mAllVariables;
    ::std::array<::std::unique_ptr<::LayoutVariable>, 11> mControlVariables;
    ::ui::LayoutOffset                                    mOffset;
    ::ui::LayoutOffset                                    mSize;
    ::ui::LayoutOffset                                    mMinSize;
    ::ui::LayoutOffset                                    mMaxSize;
    ::glm::vec2                                           mOffsetDelta;
    ::glm::vec2                                           mGridDimensions;
    ::glm::vec2                                           mDragPosition;
    ::ui::Draggable                                       mDraggable;
    ::ui::AnchorPoint                                     mAnchorFrom;
    ::ui::AnchorPoint                                     mAnchorTo;
    ::ui::PriorityRule                                    mPriorityRule;
    int                                                   mPriority;
    bool                                                  mIsBeingDragged            : 1;
    bool                                                  mContained                 : 1;
    bool                                                  mFollowsCursor             : 1;
    bool                                                  mFollowsCursorInsideParent : 1;
    bool                                                  mActive                    : 1;
    bool                                                  mInheritMaxSiblingWidth    : 1;
    bool                                                  mInheritMaxSiblingHeight   : 1;
    bool                                                  mIsDelayingLayout          : 1;
    bool                                                  mIsInitialized             : 1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LayoutComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual void onNotifyChildAdded() /*override*/;

    virtual void onAdded() /*override*/;

    virtual void onRemoved() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LayoutComponent(::UIControl& owner);

    MCNAPI void _clampOffsetDeltaToParentSize(::UIControl const* const primaryControl);
#endif

    MCNAPI ::std::shared_ptr<::LayoutVariables> _getLayoutVariables();

    MCNAPI bool _isVariableIsSupported(::LayoutVariableType type) const;

    MCNAPI int _recursiveInitialize(
        ::std::shared_ptr<::LayoutVariables>& layoutVariables,
        bool                                  initializeInactive,
        bool                                  initializeTemplate
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ui::AnchorPoint getAnchorFrom() const;

    MCNAPI ::ui::AnchorPoint getAnchorTo() const;

    MCNAPI bool getInheritMaxSiblingHeight() const;

    MCNAPI bool getInheritMaxSiblingWidth() const;

    MCNAPI ::ui::LayoutOffset const& getMaxSize() const;

    MCNAPI ::ui::LayoutOffset const& getMinSize() const;

    MCNAPI ::ui::LayoutOffset const& getOffset() const;

    MCNAPI ::glm::vec2 const& getOffsetDelta() const;

    MCNAPI ::glm::vec2 const getPositionMinusOffsetDelta() const;

    MCNAPI int getPriority() const;

    MCNAPI ::ui::PriorityRule getPriorityRule() const;

    MCNAPI ::ui::LayoutOffset const& getSize() const;
#endif

    MCNAPI ::LayoutVariable* getVariable(::LayoutVariableType type);

#if defined(LL_PLAT_A)
    MCNAPI bool hasMaxSize() const;

    MCNAPI bool hasOffsetAxisType(::LayoutVariableType axis, ::ui::LayoutAxisOffsetContainerType checkType) const;

    MCNAPI bool hasSizeAxisType(::LayoutVariableType axis, ::ui::LayoutAxisOffsetContainerType checkType) const;

    MCNAPI void invalidateVariableDependencies(::VariableRef& var, bool forceInvalidation);

    MCNAPI bool isActive() const;

    MCNAPI bool isDelayingLayout() const;

    MCNAPI bool isInitialized() const;
#endif

    MCNAPI void layout(::std::initializer_list<::LayoutVariableType> invalidateVariableTypes, bool forceInvalidation);

    MCNAPI int recursiveInitialize(::std::shared_ptr<::LayoutVariables>& layoutVariables, bool initializeInactive);

    MCNAPI void reinitialize(::std::initializer_list<::LayoutVariableType> variableTypes);

    MCNAPI void removeDeadDependencies();

    MCNAPI void removeDependencies();

#if defined(LL_PLAT_A)
    MCNAPI void setAnchorFrom(::ui::AnchorPoint anchorFrom);

    MCNAPI void setAnchorTo(::ui::AnchorPoint anchorTo);

    MCNAPI void setContained(bool contained);

    MCNAPI void setDelayLayout(bool delayLayout);

    MCNAPI void setDraggable(::ui::Draggable draggable);

    MCNAPI void setFollowsCursor(bool const followsCursor);

    MCNAPI void setFollowsCursorInsideParent(bool const followsCursorInsideParent);

    MCNAPI void setInactive();

    MCNAPI void setInheritMaxSiblingHeight(bool inheritMaxSiblingHeight);

    MCNAPI void setInheritMaxSiblingWidth(bool inheritMaxSiblingWidth);
#endif

    MCNAPI void setMaxSize(::ui::LayoutOffset const& size);

    MCNAPI void setMinSize(::ui::LayoutOffset const& size);

    MCNAPI void setOffset(::ui::LayoutOffset const& offset);

    MCNAPI void setOffsetDelta(::glm::vec2 const& offsetDelta, ::UIControl const* const primaryControl);

#if defined(LL_PLAT_A)
    MCNAPI void setPriority(int priority);

    MCNAPI void setPriorityRule(::ui::PriorityRule priorityRule);
#endif

    MCNAPI void setSize(::ui::LayoutOffset const& size);

#if defined(LL_PLAT_A)
    MCNAPI void setVariableOverrideValue(::LayoutVariableType type, float value);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit LayoutComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayoutComponent();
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

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI void $onNotifyChildAdded();

    MCNAPI void $onAdded();

    MCNAPI void $onRemoved();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
