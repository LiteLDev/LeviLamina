#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/controls/UIMaterialType.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/LayoutVariableType.h"
#endif

// auto generated forward declare list
// clang-format off
class HashedString;
class UIControl;
class UIMeasureStrategy;
// clang-format on

class RenderableComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool        mSupportsLayoutOverride;
    ::glm::vec2 mMeasuredSize;
    float       mPropagatedAlpha;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~RenderableComponent() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RenderableComponent() /*override*/;
#endif

    virtual void updateUI(::UIMeasureStrategy const& context);

    virtual void reset() /*override*/;

    virtual bool isRenderableComponent() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderableComponent(::UIControl& owner, bool supportsLayoutOverride);

    MCNAPI bool _hasDefaultHeightSizing() const;

    MCNAPI bool _hasDefaultSizing(::LayoutVariableType const type) const;

    MCNAPI bool _hasDefaultWidthSizing() const;

    MCNAPI bool _hasMaxSize() const;

    MCNAPI bool _hasMinSize() const;
#endif

    MCNAPI void _updateLayoutSize();

#if defined(LL_PLAT_A)
    MCNAPI float getLayoutAxisOffsetOverride(::LayoutVariableType const type) const;

    MCNAPI bool overridesLayoutAxisOffset(::LayoutVariableType const type) const;

    MCNAPI void setPropagatedAlpha(float const alpha);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderableComponent(::UIControl& owner, bool supportsLayoutOverride);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderableComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& getUIMaterialName(::UIMaterialType type);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& owner, bool supportsLayoutOverride);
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
    MCNAPI void $updateUI(::UIMeasureStrategy const& context);

#if defined(LL_PLAT_A)
    MCNAPI void $reset();
#endif

    MCNAPI bool $isRenderableComponent() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
