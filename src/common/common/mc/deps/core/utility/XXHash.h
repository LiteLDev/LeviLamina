#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util {

class XXHash : public ::ll::IndirectReturn<XXHash> {
public:
    // XXHash inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // XXHash inner types define
    using Digest = uint64;

    struct State {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 88> mUnk70ab9e;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit State(uint64);
#endif

#if defined(LL_PLAT_A)
        explicit State(uint64 const);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        State& operator=(State const&);
        State();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk28dfa2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit XXHash(uint64 seed);

    MCNAPI ~XXHash();
#endif

    MCNAPI void _updateImpl(void const* input, uint64 length);

    MCNAPI uint64 digest();

#if defined(LL_PLAT_A)
    MCNAPI void update(bool data);

    MCNAPI void update(float data);

    MCNAPI void update(int data);

    MCNAPI void update(uint data);

    MCNAPI void update(uchar data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    XXHash(::Util::XXHash const&) = default;

    XXHash(::Util::XXHash&&) = default;

#if !defined(LL_PLAT_A)
    explicit XXHash(uint64 seed);

    ~XXHash() = default;
#endif

    ::Util::XXHash& operator=(::Util::XXHash const&) = default;

    ::Util::XXHash& operator=(::Util::XXHash&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    XXHash();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static uint64 _hash64Impl(void const* input, uint64 len, uint64 seed);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 seed);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Util
