#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace cohtml { class ISyncStreamReader; }
#endif
// clang-format on

namespace cohtml {

class IAsyncResourceStreamResponse {
public:
    // IAsyncResourceStreamResponse inner types define
    enum class Status : LL_PLATVAL_SC(uint, int){
        Success = 0,
        Failure = 1,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IAsyncResourceStreamResponse() = default;

    virtual void SetStreamReader(::cohtml::ISyncStreamReader*) = 0;

    virtual void Finish(::cohtml::IAsyncResourceStreamResponse::Status) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IAsyncResourceStreamResponse() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
