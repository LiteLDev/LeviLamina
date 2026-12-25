#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/pack_command/PackCommand.h"

// auto generated forward declare list
// clang-format off
class Pack;
namespace PackCommand { struct RemovePack; }
// clang-format on

namespace PackCommand {

struct RemoveCommand : public ::PackCommand::PackCommand<::PackCommand::RemovePack> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RemoveCommand(::std::shared_ptr<::Pack>);

    RemoveCommand(::PackCommand::RemoveCommand&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoveCommand& operator=(RemoveCommand const&);
    RemoveCommand();
    RemoveCommand(RemoveCommand const&);
#endif

#if defined(LL_PLAT_A)
    RemoveCommand& operator=(RemoveCommand const&);
    RemoveCommand();
#endif
    // NOLINTEND
};

} // namespace PackCommand
