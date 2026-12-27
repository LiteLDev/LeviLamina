#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/DataDrivenScreenPromise.h"
#include "mc/scripting/DataDrivenScreenRejectReason.h"
#include "mc/ui/DataDrivenScreenClosedReason.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class StrongObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct DataDrivenScreenCallbacks : public ::DataDrivenScreenPromise {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                        mUnkd49092;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkeedadc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc6e820;
    ::ll::UntypedStorage<8, 32>                                       mUnk9a284b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataDrivenScreenCallbacks();

    virtual void resolve(::DataDrivenScreenClosedReason resolution) /*override*/;

    virtual void reject(::DataDrivenScreenRejectReason rejection) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataDrivenScreenCallbacks(
        ::std::function<void(::DataDrivenScreenClosedReason)>,
        ::std::function<void(::DataDrivenScreenRejectReason)>,
        ::Scripting::StrongObjectHandle
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenScreenCallbacks& operator=(DataDrivenScreenCallbacks const&);
    DataDrivenScreenCallbacks();
    DataDrivenScreenCallbacks(DataDrivenScreenCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $resolve(::DataDrivenScreenClosedReason resolution);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $reject(::DataDrivenScreenRejectReason rejection);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
