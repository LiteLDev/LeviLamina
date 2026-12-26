#pragma once

#include "ll/api/io/Logger.h"
#include "ll/api/mod/NativeMod.h"
namespace ll {

namespace content {
class RegistryEntry;
}

constexpr std::string_view const selfModName = "LeviLamina";

std::shared_ptr<mod::NativeMod> const& getSelfModIns();

std::string_view getServiceUuid();

io::Logger& getLogger();

io::Logger& getLogger(content::RegistryEntry const& entry);

void printWelcomeMsg();

} // namespace ll
