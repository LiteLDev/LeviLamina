#pragma once

#include "ll/content/test/Checks.h"

class Level;

namespace ll::content::test {

void watchOfferedPacks();

void checkServerContentOnClient(Checks& checks, ::Level const& level);

} // namespace ll::content::test
