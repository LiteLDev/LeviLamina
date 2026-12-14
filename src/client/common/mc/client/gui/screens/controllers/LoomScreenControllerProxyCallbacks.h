#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BannerPattern;
class ItemStack;
class ItemStackBase;
// clang-format on

struct LoomScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(int)>                                     mAddItem;
    ::std::function<void(int)>                                     mAddDye;
    ::std::function<void(int)>                                     mAddBannerPattern;
    ::std::function<int(::BannerPattern const*)>                   mGetPatternIndex;
    ::std::function<void(int)>                                     mSetSelectedPattern;
    ::std::function<::ItemStackBase const&()>                      mGetResultItem;
    ::std::function<void(::std::string const&, int)>               mHandleAutoPlace;
    ::std::function<void(::std::string const&, int)>               mHandleAutoPlaceOne;
    ::std::function<void()>                                        mLeaveScreen;
    ::std::function<::ItemStack const&(::std::string const&, int)> mHandleGetItemStack;
    // NOLINTEND
};
