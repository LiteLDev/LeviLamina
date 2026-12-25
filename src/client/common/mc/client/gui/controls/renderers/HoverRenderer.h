#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class NinePatchLayer;
class UIControl;
class UIScene;
// clang-format on

class HoverRenderer : public ::MinecraftUICustomRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mContent;
    ::std::string                       mFormattedContent;
    ::glm::vec2                         mCursorPosition;
    ::glm::vec2                         mOffset;
    ::glm::vec2                         mBoxDimensions;
    ::std::unique_ptr<::NinePatchLayer> mLayer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) = 0;

    virtual ~HoverRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HoverRenderer();

    MCNAPI ::glm::vec2
    _getNewCursorPosition(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    HoverRenderer() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::glm::vec2
    _getNewCursorPosition(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
