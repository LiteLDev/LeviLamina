#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Gameface { class ISyncStreamReader; }
#endif
namespace cohtml { class IAsyncResourceStreamResponse; }
// clang-format on

namespace Gameface {

class ResourceStreamResponse : public ::ll::IndirectReturn<ResourceStreamResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::IAsyncResourceStreamResponse* mResponse;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setStreamReader(::Gameface::ISyncStreamReader* reader);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourceStreamResponse() = default;

    explicit ResourceStreamResponse(::cohtml::IAsyncResourceStreamResponse*);

    ~ResourceStreamResponse() = default;
    // NOLINTEND
};

} // namespace Gameface
