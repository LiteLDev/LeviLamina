#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/level/block/components/IBlockComponent.h"

// auto generated forward declare list
// clang-format off
namespace BlockEvents { class BlockStepOnEvent; }
// clang-format on

class OnStepOnTrigger : public LL_PLATVAL_CA(::DefinitionTrigger, ::IBlockComponent),
                        public LL_PLATVAL_CA(::IBlockComponent, ::DefinitionTrigger) {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OnStepOnTrigger();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onEvent(::BlockEvents::BlockStepOnEvent const& eventData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OnStepOnTrigger() = default;

    OnStepOnTrigger(::OnStepOnTrigger&&) = default;

    ::OnStepOnTrigger& operator=(::OnStepOnTrigger&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnStepOnTrigger& operator=(OnStepOnTrigger const&);
    OnStepOnTrigger(OnStepOnTrigger const&);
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
