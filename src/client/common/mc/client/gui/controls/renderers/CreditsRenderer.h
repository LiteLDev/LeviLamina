#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
class UIResolvedDef;
class UIScene;
struct ScreenEvent;
// clang-format on

class CreditsRenderer : public ::MinecraftUICustomRenderer {
public:
    // CreditsRenderer inner types declare
    // clang-format off
    struct CreditsContent;
    // clang-format on

    // CreditsRenderer inner types define
#if defined(LL_PLAT_C)
    using clock_type = ::std::chrono::steady_clock;

    using duration_sec = ::std::chrono::duration<float, ::std::ratio<1, 1>>;
#endif

    struct CreditsContent {
    public:
        // CreditsContent inner types define
        enum class Type : LL_PLATVAL_SC(uint, int){
            Text  = 0,
            Image = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::CreditsRenderer::CreditsContent::Type mType;
        int                                     mHeight;
        int                                     mPaddingAfter;
        ::std::string                           mText;
        bool                                    mCentered;
        ::mce::TexturePtr                       mTexturePtr;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI CreditsContent(::std::string const& text, int height, bool centered, int paddingAfter);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CreditsContent(::mce::TexturePtr const&, int, int);

#if defined(LL_PLAT_A)
        CreditsContent(::std::string const& text, int height, bool centered, int paddingAfter);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CreditsContent();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::std::string const& text, int height, bool centered, int paddingAfter);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                             mInitialized;
    ::glm::vec2                                      mOwnerSize;
    ::std::vector<::CreditsRenderer::CreditsContent> mContent;
    uint                                             mIndex;
    float                                            mCurrentOffset;
    ::std::string                                    mPlayerName;
    float                                            mScrollSpeed;
    bool                                             mFinished;
    ::std::vector<::ScreenEvent>                     mScreenEvents;
    uint                                             mCreditsEndEventId;
    double                                           mTimeNowSeconds;
    double                                           mTimeLastSeconds;
    double                                           mDeltaTimeSeconds;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CreditsRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;

    virtual void
    collectScreenEvents(::std::queue<::ScreenEvent, ::std::deque<::ScreenEvent>>& screenEvents) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CreditsRenderer(::UIResolvedDef const& def);

#if defined(LL_PLAT_A)
    MCNAPI void _loadImageFile(::IClientInstance& client, ::UIControl& owner, ::std::string const& filePath);

    MCNAPI void _loadJsonFile(::IClientInstance& client, ::UIControl& owner, ::std::string const& filePath);

    MCNAPI void _loadTextFile(::IClientInstance& client, ::UIControl& owner, ::std::string const& filePath);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void
    _parseFiles(::IClientInstance& client, ::UIControl& owner, ::std::vector<::std::string> const& filePaths);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreditsRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIResolvedDef const& def);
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
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene);

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);

    MCNAPI void $collectScreenEvents(::std::queue<::ScreenEvent, ::std::deque<::ScreenEvent>>& screenEvents);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
