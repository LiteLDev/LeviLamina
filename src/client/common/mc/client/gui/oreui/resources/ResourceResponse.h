#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Gameface { class UserImageData; }
#endif
namespace cohtml { class IAsyncResourceResponse; }
// clang-format on

namespace Gameface {

class ResourceResponse : public ::ll::IndirectReturn<ResourceResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::cohtml::IAsyncResourceResponse* mResponse;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResourceResponse();

    MCNAPI void fail();

    MCNAPI void* getSpace(uint64 size);

    MCNAPI void receiveUserImage(::Gameface::UserImageData const& userImageData);

    MCNAPI void setHeader(char const* name, char const* value);

    MCNAPI void setStatus(ushort status);

    MCNAPI void succeed();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ResourceResponse() = default;
#endif

    explicit ResourceResponse(::cohtml::IAsyncResourceResponse*);

    ~ResourceResponse() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Gameface
