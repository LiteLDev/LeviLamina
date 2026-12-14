#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class HapticsCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::HapticsCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::AppPlatform&                                                      mAppPlatform;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mVibrate;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HapticsCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit HapticsCommandGroup(::OreUI::GameDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HapticsCommandGroup& operator=(HapticsCommandGroup const&);
    HapticsCommandGroup();
    HapticsCommandGroup(HapticsCommandGroup const&);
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
