#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class AllKnownTiles; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class PaperDollCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::PaperDollCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::AllKnownTiles&                                               mKnownTiles;
    ::OreUI::Detail::CallableImpl<void, uint, float, float, float, float> mSetScreenBounds;
    ::OreUI::Detail::CallableImpl<void, uint, float>                      mSetBodyRotation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PaperDollCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit PaperDollCommandGroup(::OreUI::GameDependencies const& game);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit PaperDollCommandGroup(::OreUI::GameDependencies const& game);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PaperDollCommandGroup& operator=(PaperDollCommandGroup const&);
    PaperDollCommandGroup();
    PaperDollCommandGroup(PaperDollCommandGroup const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
#endif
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
