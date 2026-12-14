#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/application/signals/Signal.h"
#endif

namespace ApplicationSignal {

#if defined(LL_PLAT_S)
class ClipboardPasteRequest
#else
class ClipboardPasteRequest : public ::Bedrock::Signal<::ApplicationSignal::ClipboardPasteRequest, void>
#endif
{
};

} // namespace ApplicationSignal
