#pragma once

#include "ll/content/test/Checks.h"
#include "ll/content/test/TestCreative.h"

namespace ll::content::test {

void registerReferenceReports();

void checkReferenceReports(Checks& checks, CreativeReports reports);

} // namespace ll::content::test
