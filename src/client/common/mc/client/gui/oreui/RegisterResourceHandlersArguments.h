#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class TemporaryTextureHolder; }
namespace OreUI { class ILiveViewCollectionPublisher; }
// clang-format on

namespace OreUI {

struct RegisterResourceHandlersArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::Path                                             mPackagePath;
    ::Gameface::TemporaryTextureHolder&                      mTemporaryTextureHolder;
    ::std::shared_ptr<::OreUI::ILiveViewCollectionPublisher> mLiveViewPublisher;
    ::std::function<void()>                                  mReloadAllViews;
    bool                                                     mIsRenderDragonEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RegisterResourceHandlersArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RegisterResourceHandlersArguments& operator=(RegisterResourceHandlersArguments const&);
    RegisterResourceHandlersArguments();
#endif

#if defined(LL_PLAT_A)
    RegisterResourceHandlersArguments& operator=(RegisterResourceHandlersArguments const&);
    RegisterResourceHandlersArguments();
    RegisterResourceHandlersArguments(RegisterResourceHandlersArguments const&);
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
