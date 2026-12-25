#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/client/network/realms/RealmsServerMode.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsServerSettingsManager; }
// clang-format on

namespace OreUI {

class RealmsServerSettingsCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::RealmsServerSettingsCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsServerSettingsManager>   mRealmsServerSettingsManager;
    ::TaskGroup                                                            mTaskGroup;
    ::OreUI::Detail::CallableImpl<void, int64>                             mFetchRealmsServerMode;
    ::OreUI::Detail::CallableImpl<void, int64, ::Realms::RealmsServerMode> mSetRealmsServerMode;
    ::OreUI::Detail::CallableImpl<void, int64, int>                        mSetRealmsServerMaxPlayerCount;
    ::OreUI::Detail::CallableImpl<void, int64, int>                        mSetRealmsServerRenderDist;
    ::OreUI::Detail::CallableImpl<void, int64, int>                        mSetRealmsServerSimDist;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsServerSettingsCommandGroup() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsServerSettingsCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsServerSettingsCommandGroup();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[33]> NAME();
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
