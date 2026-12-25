#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class EduExternalScreenController : public ::MinecraftScreenController {
public:
    // EduExternalScreenController inner types define
    using StorageLocationChangedCallback = ::std::function<void()>;

    using WorldCountCallback = ::std::function<uint64()>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<uint64()> mWorldCountCallback;
    ::std::function<void()>   mStorageLocationChangedCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduExternalScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduExternalScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::function<void()>                   storageLocationChangedCallback,
        ::std::function<uint64()>                 worldCountCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduExternalScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::function<void()>                   storageLocationChangedCallback,
        ::std::function<uint64()>                 worldCountCallback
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
