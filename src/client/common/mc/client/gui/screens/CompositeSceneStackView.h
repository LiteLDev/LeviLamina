#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/GameEventNotification.h"
#endif
#include "mc/client/gui/screens/ConstCompositeSceneStackView.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AbstractScene;
class ISceneStack;
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

class CompositeSceneStackView {
public:
    // CompositeSceneStackView inner types define
    using BoolConstSceneVisitor = ::brstd::function_ref<bool(::AbstractScene const&)>;

    using BoolSceneVisitor = ::brstd::function_ref<bool(::AbstractScene&)>;

    using VoidSceneVisitor = ::brstd::function_ref<void(::AbstractScene&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> mMainStack;
    ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> mClientInstanceStack;
    ::ConstCompositeSceneStackView               mConstView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CompositeSceneStackView(
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& mainStack,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& clientInstanceStack
    );

    MCNAPI ~CompositeSceneStackView();

#if defined(LL_PLAT_A)
    MCNAPI void forEachAlwaysAcceptInputScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        ::AbstractScene const*                        ignoreScreen
    );
#endif

    MCNAPI void forEachAlwaysAcceptInputScreenWithTop(::brstd::function_ref<void(::AbstractScene&)> callback);

    MCNAPI void forEachScreen(::brstd::function_ref<bool(::AbstractScene&)> callback, bool topDown);

    MCNAPI void forEachScreenConst(::brstd::function_ref<bool(::AbstractScene const&)> callback, bool topDown) const;

#if defined(LL_PLAT_A)
    MCNAPI void forEachVisibleScreen(
        ::brstd::function_ref<void(::AbstractScene&)> callback,
        bool                                          tickedLastFrame,
        bool                                          splitscreenRenderBypassThisFrame
    );

    MCNAPI bool hasScheduledScreens() const;

    MCNAPI void onGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI bool update();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompositeSceneStackView();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& mainStack,
        ::Bedrock::NotNullNonOwnerPtr<::ISceneStack> const& clientInstanceStack
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
