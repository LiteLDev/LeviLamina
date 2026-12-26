#pragma once

#include "ll/content/test/Checks.h"

class Level;

namespace ll::content::test {

void registerDataCollections();

void checkDataCollections(Checks& checks, ::Level const& level);

void checkDataAfterLeaving(Checks& checks);

void checkDataAfterRejoining(Checks& checks);

} // namespace ll::content::test
