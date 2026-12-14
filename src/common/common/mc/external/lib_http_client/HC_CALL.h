#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/XAsyncOp.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
struct XAsyncBlock;
struct XAsyncProviderData;
#endif
// clang-format on

struct HC_CALL {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8>  mUnk2bc423;
    ::ll::UntypedStorage<4, 4>  mUnkbc69c2;
    ::ll::UntypedStorage<8, 32> mUnk84be72;
    ::ll::UntypedStorage<8, 32> mUnk4c2a5e;
    ::ll::UntypedStorage<8, 24> mUnka70d6b;
    ::ll::UntypedStorage<8, 32> mUnk29b648;
    ::ll::UntypedStorage<8, 16> mUnk8f8a95;
    ::ll::UntypedStorage<8, 8>  mUnk3a470a;
    ::ll::UntypedStorage<8, 8>  mUnk3f004b;
    ::ll::UntypedStorage<8, 8>  mUnkf6b90a;
    ::ll::UntypedStorage<1, 1>  mUnkc3cc5e;
    ::ll::UntypedStorage<8, 8>  mUnk23f554;
    ::ll::UntypedStorage<1, 1>  mUnkfea43d;
    ::ll::UntypedStorage<4, 4>  mUnk2ef70a;
    ::ll::UntypedStorage<4, 4>  mUnkb3175e;
    ::ll::UntypedStorage<8, 8>  mUnkf03548;
    ::ll::UntypedStorage<4, 4>  mUnkbed0a8;
    ::ll::UntypedStorage<4, 4>  mUnk504579;
    ::ll::UntypedStorage<8, 32> mUnkd3fbe2;
    ::ll::UntypedStorage<4, 4>  mUnke2da0f;
    ::ll::UntypedStorage<8, 32> mUnk853b40;
    ::ll::UntypedStorage<8, 24> mUnkbbe7c7;
    ::ll::UntypedStorage<8, 16> mUnk5bc609;
    ::ll::UntypedStorage<8, 8>  mUnk5bea48;
    ::ll::UntypedStorage<8, 8>  mUnkd48f47;
    ::ll::UntypedStorage<8, 8>  mUnkde267e;
    ::ll::UntypedStorage<8, 8>  mUnk1bd5b5;
    ::ll::UntypedStorage<1, 1>  mUnkaff5f2;
    ::ll::UntypedStorage<1, 1>  mUnkc8aebe;
    ::ll::UntypedStorage<1, 1>  mUnk38835b;
    ::ll::UntypedStorage<4, 4>  mUnkbfecb8;
    ::ll::UntypedStorage<4, 4>  mUnk80f3dd;
    ::ll::UntypedStorage<4, 4>  mUnk64414a;
    ::ll::UntypedStorage<8, 8>  mUnk8dc6cf;
    ::ll::UntypedStorage<8, 8>  mUnk9a2b24;
    ::ll::UntypedStorage<8, 8>  mUnk5cb53a;
    ::ll::UntypedStorage<8, 8>  mUnkb569c1;
    ::ll::UntypedStorage<8, 8>  mUnk43327e;
    ::ll::UntypedStorage<8, 8>  mUnk11b46c;
    ::ll::UntypedStorage<8, 8>  mUnkb65ad3;
    ::ll::UntypedStorage<8, 8>  mUnkfeb886;
    ::ll::UntypedStorage<8, 8>  mUnke7efc8;
    ::ll::UntypedStorage<8, 8>  mUnke91507;
    ::ll::UntypedStorage<8, 8>  mUnke13752;
    ::ll::UntypedStorage<8, 8>  mUnk611083;
    ::ll::UntypedStorage<8, 8>  mUnkcc80d3;
    ::ll::UntypedStorage<4, 4>  mUnk4ee7f8;
    ::ll::UntypedStorage<8, 8>  mUnkc4d38a;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~HC_CALL();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI int PerformAsync(::XAsyncBlock* async);

    MCNAPI bool ShouldRetry(uint& performDelay);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    HC_CALL(::HC_CALL const&) = default;

    HC_CALL(::HC_CALL&&) = default;

    ::HC_CALL& operator=(::HC_CALL const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HC_CALL();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void CompressRequestBody(void* c, bool canceled);

    MCNAPI static int PerfomAsyncProvider(::XAsyncOp op, ::XAsyncProviderData const* data);

    MCNAPI static void PerformSingleRequest(void* c, bool canceled);

    MCNAPI static int PerformSingleRequestAsyncProvider(::XAsyncOp op, ::XAsyncProviderData const* data);

    MCNAPI static void PerformSingleRequestComplete(::XAsyncBlock* async);

    MCNAPI static int ReadRequestBody(
        ::HC_CALL* call,
        uint64     offset,
        uint64     bytesAvailable,
        void*,
        uchar*  destination,
        uint64* bytesWritten
    );

    MCNAPI static int ResponseBodyWrite(::HC_CALL* call, uchar const* source, uint64 bytesAvailable, void*);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
