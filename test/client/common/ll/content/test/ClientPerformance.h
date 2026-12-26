#pragma once

#include "ll/content/test/Checks.h"

class ClientInstance;

namespace ll::content::test {

void watchSyncedPayload();

void measureSyncedPayload(Checks& checks);

void measureInputSwitch(Checks& checks, ::ClientInstance& client);

} // namespace ll::content::test
