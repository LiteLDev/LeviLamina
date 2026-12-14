#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/application/signals/Signal.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { struct ClipboardData; }
#endif
// clang-format on

namespace ApplicationSignal {

#if defined(LL_PLAT_S)
class ClipboardPaste
#else
class ClipboardPaste : public ::Bedrock::Signal<::ApplicationSignal::ClipboardPaste, ::ApplicationSignal::ClipboardData>
#endif
{
};

} // namespace ApplicationSignal
