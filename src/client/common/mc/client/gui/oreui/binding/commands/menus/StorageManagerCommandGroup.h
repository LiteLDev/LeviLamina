#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace StorageManager { class ContentItemProvider; }
// clang-format on

namespace OreUI {

class StorageManagerCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::StorageManagerCommandGroup> {
public:
    // StorageManagerCommandGroup inner types define
#if defined(LL_PLAT_C)
    using ContentId = ::std::string;

    using ListType = ::std::string;

    using SelectValue = bool;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::std::shared_ptr<::StorageManager::ContentItemProvider>()> mStorageContentItemProviderFunc;
    ::OreUI::Detail::CallableImpl<void>                                         mRefreshPacks;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string, bool>     mSetSelected;
    ::OreUI::Detail::CallableImpl<void, ::std::string, bool>                    mSetAllSelected;
    ::OreUI::Detail::CallableImpl<void, ::std::string>                          mDeleteSelectedItems;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>           mConvertWorld;
    ::OreUI::Detail::CallableImpl<void>                                         mToPlayScreen;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageManagerCommandGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit StorageManagerCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageManagerCommandGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
