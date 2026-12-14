#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/BaseScreen.h"
#include "mc/deps/core/timing/Stopwatch.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class CubemapBackgroundResources;
class IClientInstance;
class RectangleArea;
class ScreenContext;
struct FrameRenderObject;
struct ScreenSizeData;
// clang-format on

class CubemapBackgroundScreen : public ::BaseScreen {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr                                          mCubeMaterial;
    bool                                                        mFlushable;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>            mClient;
    ::Bedrock::NotNullNonOwnerPtr<::CubemapBackgroundResources> mCubemapResources;
    ::Stopwatch                                                 mFadeTimer;
    float                                                       mAccumulatedTime;
    bool                                                        mIsFading;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CubemapBackgroundScreen() /*override*/;

    virtual void init(::ScreenSizeData const& screenSizeData) /*override*/;

    virtual void terminate() /*override*/;

    virtual void render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj) /*override*/;

    virtual bool screenIsNotFlushable() const /*override*/;

    virtual bool renderOnlyWhenTopMost() const /*override*/;

    virtual bool lowFreqRendering() const /*override*/;

    virtual bool renderGameBehind() const /*override*/;

    virtual bool isShowingMenu() const /*override*/;

    virtual ::std::string getScreenName() const /*override*/;

    virtual bool equalsScreenName(::std::string_view comparison) const /*override*/;

    virtual bool containsScreenNameSubstring(::std::string_view substring) const /*override*/;

    virtual bool getShouldSendEvents() /*override*/;

    virtual ::RectangleArea getAreaOfControlByName(::std::string const&) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CubemapBackgroundScreen(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&            client,
        ::Bedrock::NotNullNonOwnerPtr<::CubemapBackgroundResources> const& cubemapResources,
        bool                                                               flushable
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CubemapBackgroundScreen();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&            client,
        ::Bedrock::NotNullNonOwnerPtr<::CubemapBackgroundResources> const& cubemapResources,
        bool                                                               flushable
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $init(::ScreenSizeData const& screenSizeData);

    MCNAPI void $terminate();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    MCNAPI bool $screenIsNotFlushable() const;

    MCNAPI bool $renderOnlyWhenTopMost() const;

    MCNAPI bool $lowFreqRendering() const;

    MCNAPI bool $renderGameBehind() const;

    MCNAPI bool $isShowingMenu() const;

    MCNAPI ::std::string $getScreenName() const;

    MCNAPI bool $equalsScreenName(::std::string_view comparison) const;

    MCNAPI bool $containsScreenNameSubstring(::std::string_view substring) const;

    MCNAPI bool $getShouldSendEvents();

    MCNAPI ::RectangleArea $getAreaOfControlByName(::std::string const&) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
