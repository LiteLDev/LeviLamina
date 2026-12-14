#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ContainerController;
class ItemStack;
class ItemStackBase;
// clang-format on

struct StonecutterScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::ContainerController*(::std::string const&)>      mGetContainerController;
    ::std::function<void(int)>                                         mHandleRecipeSelect;
    ::std::function<void(::std::string const&, int)>                   mHandleAutoPlace;
    ::std::function<void(::std::string const&, int)>                   mHandleAutoPlaceOne;
    ::std::function<::ItemStackBase const&(::std::string const&, int)> mHandleGetVisualItemStack;
    ::std::function<void()>                                            mLeaveScreen;
    ::std::function<::ItemStack const&(::std::string const&, int)>     mHandleGetItemStack;
    ::std::function<void(::std::string const&, int)>                   mHandleTakeAll;
    ::std::function<void(::std::string const&, int)>                   mHandlePlaceAll;
    ::std::function<int(::ItemStack const&)>                           mGetStoneIndexForItem;
    // NOLINTEND
};
