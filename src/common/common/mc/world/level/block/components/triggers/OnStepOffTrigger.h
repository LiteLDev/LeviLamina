#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockStepOffEvent; }
// clang-format on

class OnStepOffTrigger : public LL_PLATVAL_CA(::DefinitionTrigger, ::IBlockComponent),
                         public LL_PLATVAL_CA(::IBlockComponent, ::DefinitionTrigger) {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnStepOffTrigger();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onEvent(::BlockEvents::BlockStepOffEvent const& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnStepOffTrigger() = default;

    OnStepOffTrigger(::OnStepOffTrigger&&) = default;

    ::OnStepOffTrigger& operator=(::OnStepOffTrigger&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnStepOffTrigger& operator=(OnStepOffTrigger const&);
    OnStepOffTrigger(OnStepOffTrigger const&);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};
