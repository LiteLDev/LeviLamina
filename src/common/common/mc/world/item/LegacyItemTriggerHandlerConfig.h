#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDefinitionTrigger;
class Block;
class DefinitionTrigger;
class EventResponse;
class ItemStackBase;
class RenderParams;
namespace Bedrock { template <typename T0> class small_vector_base; }
struct ActorDefinitionEventStackEntry;
struct VariantParameterList;
// clang-format on

struct LegacyItemTriggerHandlerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void(::Block const*, ::std::string const&, ::RenderParams&)>       mBlockEventHandler;
    ::std::function<void(::Block const&, ::DefinitionTrigger const&, ::RenderParams&)> mBlockTriggerHandler;
    ::std::function<bool(::ItemStackBase&, ::std::string const&, ::RenderParams&)>     mItemStackEventHandler;
    ::std::function<void(
        ::Actor&,
        ::ActorDefinitionTrigger const&,
        ::Bedrock::small_vector_base<::ActorDefinitionEventStackEntry>&,
        ::VariantParameterList const&
    )>
                                                                   mActorTriggerHandler;
    ::std::function<void(::EventResponse const&, ::RenderParams&)> mEventResponseHandler;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LegacyItemTriggerHandlerConfig();
#endif

    MCNAPI LegacyItemTriggerHandlerConfig(::LegacyItemTriggerHandlerConfig const&);

    MCNAPI ~LegacyItemTriggerHandlerConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyItemTriggerHandlerConfig() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LegacyItemTriggerHandlerConfig& operator=(LegacyItemTriggerHandlerConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::LegacyItemTriggerHandlerConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
