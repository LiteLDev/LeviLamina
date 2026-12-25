#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
namespace AgentCommands { class Command; }
// clang-format on

class AgentCommandComponent : public ::ll::IndirectReturn<AgentCommandComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::AgentCommands::Command> mCurrentCommand;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AgentCommandComponent();

    MCNAPI bool addCommand(::std::unique_ptr<::AgentCommands::Command> commandObj);

    MCNAPI void initFromDefinition(::Actor& owner);

    MCNAPI void setCurrentCommand(::std::unique_ptr<::AgentCommands::Command> command);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AgentCommandComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
