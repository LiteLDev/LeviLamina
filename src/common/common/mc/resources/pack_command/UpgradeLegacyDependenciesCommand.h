#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/pack_command/PackCommand.h"

// auto generated forward declare list
// clang-format off
class Pack;
namespace PackCommand { struct UpgradeLegacyDependencies; }
struct PackIdVersion;
// clang-format on

namespace PackCommand {

struct UpgradeLegacyDependenciesCommand : public ::PackCommand::PackCommand<::PackCommand::UpgradeLegacyDependencies> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpgradeLegacyDependenciesCommand(::std::shared_ptr<::Pack>, ::std::vector<::PackIdVersion>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UpgradeLegacyDependenciesCommand();
    // NOLINTEND
};

} // namespace PackCommand
