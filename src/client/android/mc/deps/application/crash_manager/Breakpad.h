#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class BreakpadExceptionHandler; }
// clang-format on

namespace Bedrock::Breakpad {

// functions
// NOLINTBEGIN
MCNAPI bool DumpCallback(bool succeeded);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Bedrock::BreakpadExceptionHandler*& exceptionHandler();
// NOLINTEND

} // namespace Bedrock::Breakpad
