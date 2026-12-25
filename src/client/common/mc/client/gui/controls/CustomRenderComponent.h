#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/RenderableComponent.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class UIComponent;
class UIControl;
class UICustomRenderer;
#if defined(LL_PLAT_A)
class UIRenderContext;
#endif
class UIScene;
#if defined(LL_PLAT_A)
struct ScreenEvent;
#endif
// clang-format on

class CustomRenderComponent : public ::RenderableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::UICustomRenderer> mRenderer;
    ::std::string                         mItemName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CustomRenderComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void onVisibilityChanged(bool visible) /*override*/;

    virtual ::std::string const& getTextToSpeechComponentValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CustomRenderComponent(::UIControl& owner);

    MCNAPI void collectScreenEvents(::std::queue<::ScreenEvent, ::std::deque<::ScreenEvent>>& screenEvents);

    MCNAPI ::std::shared_ptr<::UICustomRenderer> const& getRenderer() const;

    MCNAPI void preRenderSetup(::UIRenderContext& context);

    MCNAPI void render(::UIRenderContext& context, int pass);

    MCNAPI void renderCustom(::UIRenderContext& context, ::IClientInstance& client, int pass);
#endif

    MCNAPI void setRenderer(::std::shared_ptr<::UICustomRenderer> renderer);

#if defined(LL_PLAT_A)
    MCNAPI bool update(::UIRenderContext& context);
#endif

    MCNAPI bool updateCustom(::IClientInstance& client, ::UIScene const& scene);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit CustomRenderComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomRenderComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int getInvalidCustomId();
#endif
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

    MCNAPI void $onVisibilityChanged(bool visible);

    MCNAPI ::std::string const& $getTextToSpeechComponentValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
