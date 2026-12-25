#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Result; }
// clang-format on

namespace Bedrock {

class FlushingIOController {
public:
    // FlushingIOController inner types declare
    // clang-format off
    class Flusher;
    // clang-format on

    // FlushingIOController inner types define
    class Flusher {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~Flusher() = default;

        virtual ::Core::Result _flushBuffer(void const* data, uint64 amount) = 0;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk79d762;
    ::ll::UntypedStorage<8, 8> mUnkc26063;
    ::ll::UntypedStorage<8, 8> mUnk5f53e1;
    ::ll::UntypedStorage<8, 8> mUnk77d4a1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FlushingIOController(::Bedrock::FlushingIOController::Flusher* flusher, void* buffer, uint64 bufferSize);
#endif

    MCNAPI ::Core::Result flush();

    MCNAPI ::Core::Result write(void const* data, uint64 byteCount);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlushingIOController() = default;

    explicit FlushingIOController(::Bedrock::FlushingIOController::Flusher*);

#if !defined(LL_PLAT_A)
    FlushingIOController(::Bedrock::FlushingIOController::Flusher* flusher, void* buffer, uint64 bufferSize);
#endif

    ~FlushingIOController() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlushingIOController& operator=(FlushingIOController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::FlushingIOController::Flusher* flusher, void* buffer, uint64 bufferSize);
#endif
    // NOLINTEND
};

} // namespace Bedrock
