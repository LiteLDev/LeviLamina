#pragma once

#include "ll/content/test/Checks.h"

namespace ll::content::test {

void registerInternalComponents();

void checkInternalComponentsWhenPlayersJoin(Checks& checks);

} // namespace ll::content::test
