#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
struct PhotoRecord;
// clang-format on

struct PortfolioScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::vector<::Core::PathBuffer<::std::string>>)>           mSetScreenshots;
    ::std::function<void(::std::function<bool(::std::string&, ::Core::Path const&)>)> mSetImageMetaDataLoader;
    ::std::function<void()>                                                           mCallOpen;
    ::std::function<::std::vector<::PhotoRecord>&()>                                  mGetPhotoRecords;
    ::std::function<void(bool)>                                                       mSaveCaptions;
    ::std::function<::MinecraftScreenModel&()>                                        mGetMinecraftScreenModel;
    ::std::function<void(uint64)>                                                     mDeletePhoto;
    ::std::function<void(uint64)>                                                     mCreatePhotoItem;
    ::std::function<void()>                                                           mLeaveScreen;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PortfolioScreenControllerProxyCallbacks(::PortfolioScreenControllerProxyCallbacks const&);

    MCNAPI ~PortfolioScreenControllerProxyCallbacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    PortfolioScreenControllerProxyCallbacks& operator=(PortfolioScreenControllerProxyCallbacks const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PortfolioScreenControllerProxyCallbacks const&);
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
