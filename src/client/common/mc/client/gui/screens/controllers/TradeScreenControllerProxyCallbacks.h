#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class ItemStackBase;
// clang-format on

struct TradeScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&, int)>                   mHandleAutoPlace;
    ::std::function<void(::std::string const&, int)>                   mHandleAutoPlaceOne;
    ::std::function<void(::std::string const&, int)>                   mHandleTakeAll;
    ::std::function<void(::std::string const&, int)>                   mHandlePlaceAll;
    ::std::function<void(::std::string const&, int)>                   mHandlePlaceOne;
    ::std::function<::ItemStack const&(::std::string const&, int)>     mHandleGetItemStack;
    ::std::function<::ItemStackBase const&(::std::string const&, int)> mHandleGetVisualItemStack;
    ::std::function<void()>                                            mLeaveScreen;
    ::std::function<void(int)>                                         mSetRecipeIndex;
    // NOLINTEND
};
