#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class EduAddServerScreenController : public ::MinecraftScreenController {
public:
    // EduAddServerScreenController inner types define
    using OnAddServer = ::std::function<void(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::std::string const&)> mOnAddServer;
    ::std::string                               mServerId;
    bool                                        mShowServerIdTooltip;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduAddServerScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduAddServerScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>   model,
        ::std::function<void(::std::string const&)> onAddServer
    );

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduAddServerScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>   model,
        ::std::function<void(::std::string const&)> onAddServer
    );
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

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
