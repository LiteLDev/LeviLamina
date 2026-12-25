#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/UIScreenContext.h"
#if defined(LL_PLAT_A)
#include "mc/common/SubClientId.h"
#endif
#include "mc/deps/core/memory/LinearAllocator.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MeshContext.h"

// auto generated forward declare list
// clang-format off
class CommandListQueue;
class GuiData;
#if defined(LL_PLAT_A)
class MinecraftGameplayGraphicsResources;
#endif
class MinecraftGraphics;
class ProfanityContext;
class Tessellator;
namespace mce { class Clock; }
namespace mce { class FrameBufferObject; }
namespace mce { struct FrameDiscardContext; }
namespace mce { struct ViewportInfo; }
namespace mce::framebuilder { class FrameBuilder; }
struct FrameRenderObject;
// clang-format on

class ScreenContext : public ::UIScreenContext, public ::mce::MeshContext {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::FrameBufferObject*                                           frameBufferObject;
    ::mce::ViewportInfo const&                                          viewport;
    ::Bedrock::NotNullNonOwnerPtr<::GuiData>                            guiData;
    ::mce::Clock const&                                                 clock;
    ::Tessellator&                                                      tessellator;
    ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics>                  minecraftGraphics;
    ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext>                   profanityContext;
    ::std::unique_ptr<::mce::FrameDiscardContext>                       frameDiscardContext;
    bool                                                                isCapturingPanorama;
    ::CommandListQueue&                                                 commandListQueue;
    ::LinearAllocator<::FrameRenderObject>&                             frameAllocator;
    ::Bedrock::NonOwnerPointer<::mce::framebuilder::FrameBuilder> const frameBuilder;
    ::std::array<float, 4>                                              mFrameAlphas;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScreenContext(::ScreenContext&&);

#if defined(LL_PLAT_C)
    MCAPI ScreenContext(
        ::mce::ViewportInfo const&                                _vpInfo,
        ::Bedrock::NotNullNonOwnerPtr<::GuiData>                  _guiData,
        ::mce::Clock const&                                       _clock,
        ::Tessellator&                                            _tessellator,
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const& _minecraftGraphics,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> const&  _profanityContext,
        ::CommandListQueue&                                       _commandListQueue,
        ::LinearAllocator<::FrameRenderObject>&                   _frameAllocator,
        ::mce::MeshContext&                                       meshContext,
        int                                                       xm,
        int                                                       ym,
        float                                                     a
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScreenContext(
        ::mce::ViewportInfo const&                                _vpInfo,
        ::Bedrock::NotNullNonOwnerPtr<::GuiData>                  _guiData,
        ::mce::Clock const&                                       _clock,
        ::Tessellator&                                            _tessellator,
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const& _minecraftGraphics,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> const&  _profanityContext,
        ::CommandListQueue&                                       _commandListQueue,
        ::LinearAllocator<::FrameRenderObject>&                   _frameAllocator,
        ::mce::MeshContext&                                       meshContext,
        int const                                                 xm,
        int const                                                 ym,
        float const                                               a
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ScreenContext();

#if defined(LL_PLAT_A)
    MCNAPI float getFrameAlpha() const;

    MCNAPI ::MinecraftGameplayGraphicsResources& getMinecraftGameplayGraphicsResources();

    MCNAPI void setFrameAlpha(::SubClientId clientSubId, float frameAlpha);

    MCNAPI void setSubClientId(::SubClientId clientSubId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenContext(::ScreenContext const&) = default;

    ::ScreenContext& operator=(::ScreenContext const&) = default;

    ::ScreenContext& operator=(::ScreenContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScreenContext&&);

#if defined(LL_PLAT_C)
    MCAPI void* $constructor(
        ::mce::ViewportInfo const&                                _vpInfo,
        ::Bedrock::NotNullNonOwnerPtr<::GuiData>                  _guiData,
        ::mce::Clock const&                                       _clock,
        ::Tessellator&                                            _tessellator,
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const& _minecraftGraphics,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> const&  _profanityContext,
        ::CommandListQueue&                                       _commandListQueue,
        ::LinearAllocator<::FrameRenderObject>&                   _frameAllocator,
        ::mce::MeshContext&                                       meshContext,
        int                                                       xm,
        int                                                       ym,
        float                                                     a
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::ViewportInfo const&                                _vpInfo,
        ::Bedrock::NotNullNonOwnerPtr<::GuiData>                  _guiData,
        ::mce::Clock const&                                       _clock,
        ::Tessellator&                                            _tessellator,
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const& _minecraftGraphics,
        ::Bedrock::NotNullNonOwnerPtr<::ProfanityContext> const&  _profanityContext,
        ::CommandListQueue&                                       _commandListQueue,
        ::LinearAllocator<::FrameRenderObject>&                   _frameAllocator,
        ::mce::MeshContext&                                       meshContext,
        int const                                                 xm,
        int const                                                 ym,
        float const                                               a
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
