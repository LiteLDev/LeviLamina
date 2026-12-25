#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/NonCopyable.h"

// auto generated forward declare list
// clang-format off
namespace brstd { template <uint64 T0, typename T1> class bitset; }
// clang-format on

namespace Bedrock::Threading::Detail {

class Tls {
public:
    // Tls inner types declare
    // clang-format off
    struct Thread;
    // clang-format on

    // Tls inner types define
    using Key = uint;

    struct Thread : public ::Bedrock::NonCopyable {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::Threading::Detail::Tls*& mTls;
        ::std::vector<void*>                mValues;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit Thread(::Bedrock::Threading::Detail::Tls*& tls);

#if defined(LL_PLAT_A)
        MCNAPI ~Thread();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ~Thread() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Thread& operator=(Thread const&);
        Thread();
#endif

#if defined(LL_PLAT_A)
        Thread& operator=(Thread const&);
        Thread();
        Thread(Thread const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Bedrock::Threading::Detail::Tls*& tls);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                 mMutex;
    ::std::vector<::brstd::bitset<1024, uint64>> mSlots;
    ::ll::UntypedStorage<8, 24>                  mThreads;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI uint allocate();

#if !defined(LL_PLAT_A)
    MCNAPI void free(uint key);

    MCNAPI void registerThread(::Bedrock::Threading::Detail::Tls::Thread& thread);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::Detail
