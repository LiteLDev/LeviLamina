#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class TelemetryManager; }
// clang-format on

namespace OreUI {

class DynamicComponentTelemetryCommandGroup
: public ::OreUI::CommandGroupBase<::OreUI::DynamicComponentTelemetryCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::TelemetryManager&          mTelemetryManager;
    ::OreUI::Detail::CallableImpl<void> mRecordDynamicComponentOpened;
    ::OreUI::Detail::CallableImpl<void> mRecordDynamicComponentClosed;
    ::OreUI::Detail::CallableImpl<void, ::std::string, int, ::std::optional<int>, ::std::optional<int>>
        mRecordDynamicElementHoveredOrFocused;
    ::OreUI::Detail::CallableImpl<void, ::std::string, int, ::std::optional<int>, ::std::optional<int>>
        mRecordDynamicElementPressed;
    ::OreUI::Detail::CallableImpl<void, ::std::string, int, ::std::optional<int>, ::std::optional<int>>
                                                       mRecordDynamicElementInView;
    ::OreUI::Detail::CallableImpl<void, ::std::string> mRecordDynamicElementOutOfView;
    ::OreUI::Detail::CallableImpl<void, float, float>  mRecordScrollDepth;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DynamicComponentTelemetryCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DynamicComponentTelemetryCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicComponentTelemetryCommandGroup& operator=(DynamicComponentTelemetryCommandGroup const&);
    DynamicComponentTelemetryCommandGroup();
    DynamicComponentTelemetryCommandGroup(DynamicComponentTelemetryCommandGroup const&);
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
