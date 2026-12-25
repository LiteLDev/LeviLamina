#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/application/signals/Signal.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { struct ClipboardCopyData; }
#endif
// clang-format on

namespace ApplicationSignal {

#if defined(LL_PLAT_S)
class ClipboardCopy
#else
class ClipboardCopy
: public ::Bedrock::Signal<::ApplicationSignal::ClipboardCopy, ::ApplicationSignal::ClipboardCopyData>
#endif
{
};

} // namespace ApplicationSignal
