#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class ResourceHandlerBroker; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Input::Debug { class ISplitscreenRedirect; }
namespace OreUI { class ILiveViewCollectionConsumer; }
namespace OreUI { struct DebugData; }
namespace mce { class RenderContext; }
namespace mce { class ShaderGroup; }
// clang-format on

namespace OreUI {

struct LibraryFactoryArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::Path                                                        mPackagePath;
    ::std::unique_ptr<::Gameface::ResourceHandlerBroker>                mResourceHandlerBroker;
    ::std::unique_ptr<::OreUI::ILiveViewCollectionConsumer>             mLiveViewConsumer;
    ::Gameface::TemporaryTextureHolder&                                 mTemporaryTextureHolder;
    ::Bedrock::NonOwnerPointer<::mce::ShaderGroup>                      mShaderGroup;
    ::gsl::not_null<::mce::RenderContext*>                              mRenderContext;
    ::std::function<void(::std::string_view)>                           mShowDebugToast;
    ::OreUI::DebugData&                                                 mDebugData;
    ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> mDebugSplitscreenInputRedirect;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~LibraryFactoryArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LibraryFactoryArguments& operator=(LibraryFactoryArguments const&);
    LibraryFactoryArguments();
#endif

#if defined(LL_PLAT_A)
    LibraryFactoryArguments& operator=(LibraryFactoryArguments const&);
    LibraryFactoryArguments();
    LibraryFactoryArguments(LibraryFactoryArguments const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI
