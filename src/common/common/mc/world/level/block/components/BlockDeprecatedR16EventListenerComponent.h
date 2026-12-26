#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/DefinitionEvent.h"

// auto generated forward declare list
// clang-format off
class Block;
class DefinitionEvent;
class DefinitionTrigger;
class RenderParams;
namespace Bedrock { template <typename T0> class small_vector_base; }
struct ActorDefinitionEventStackEntry;
// clang-format on

class BlockDeprecatedR16EventListenerComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::DefinitionEvent> mEventHandlers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockDeprecatedR16EventListenerComponent(
        ::std::unordered_map<::std::string, ::DefinitionEvent> const& eventHandlers
    );
#endif

    MCNAPI void _executeEvent(
        ::std::string const&                                            eventName,
        ::Bedrock::small_vector_base<::ActorDefinitionEventStackEntry>& eventStack,
        ::RenderParams&                                                 params
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BlockDeprecatedR16EventListenerComponent(
        ::std::unordered_map<::std::string, ::DefinitionEvent> const& eventHandlers
    )
    : mEventHandlers(eventHandlers) {}
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockDeprecatedR16EventListenerComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void executeEvent(::Block const& block, ::std::string const& eventName, ::RenderParams& params);

    MCNAPI static bool executeTrigger(::Block const& block, ::DefinitionTrigger const& trigger, ::RenderParams& params);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unordered_map<::std::string, ::DefinitionEvent> const& eventHandlers);
#endif
    // NOLINTEND
};
