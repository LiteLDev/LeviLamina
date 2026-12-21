#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class DBStoragePerformanceData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // DBStoragePerformanceData inner types declare
    // clang-format off
    class AtomicAccumulator;
    struct DBStorageAccumulator;
    // clang-format on

    // DBStoragePerformanceData inner types define
    class AtomicAccumulator {
    public:
        // AtomicAccumulator inner types declare
        // clang-format off
        struct Snapshot;
        // clang-format on

        // AtomicAccumulator inner types define
        struct Snapshot {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 8> mUnk42d5c8;
            ::ll::UntypedStorage<8, 8> mUnkca0f5b;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            Snapshot& operator=(Snapshot const&);
            Snapshot();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        ::ll::UntypedStorage<8, 8>                                       mUnk9aa826;
        ::ll::UntypedStorage<8, 8>                                       mUnk46a82b;
        ::ll::UntypedStorage<8, 8>                                       mUnk88bafd;
        ::ll::UntypedStorage<8, 8>                                       mUnk38b5d3;
        ::ll::UntypedStorage<4, 4>                                       mUnk4d4b19;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                   mUnk6a9f08;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnke0d0e1;
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void reset();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        AtomicAccumulator() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        AtomicAccumulator& operator=(AtomicAccumulator const&);
#endif
        // NOLINTEND
    };

    struct DBStorageAccumulator {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(LL_PLATVAL_SC(1, 8), 8), LL_PLATVAL_CA(LL_PLATVAL_SC(640, 640), 512)>
            mUnk72aed4;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~DBStorageAccumulator();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        DBStorageAccumulator& operator=(DBStorageAccumulator const&);
        DBStorageAccumulator();
#endif

#if defined(LL_PLAT_C)
        DBStorageAccumulator& operator=(DBStorageAccumulator const&);
        DBStorageAccumulator();
        DBStorageAccumulator(DBStorageAccumulator const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(640, 512)>   mUnkc74673;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(8960, 7168)> mUnkca7894;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~DBStoragePerformanceData() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void resetAll();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    DBStoragePerformanceData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    DBStoragePerformanceData& operator=(DBStoragePerformanceData const&);
    DBStoragePerformanceData(DBStoragePerformanceData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
