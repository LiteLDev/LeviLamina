#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BackgroundTaskBase;
// clang-format on

template <typename T0, uint64 T1>
class SPSCQueue {};

#if defined(LL_PLAT_S)
template <>
class SPSCQueue<::std::string, 512> {
public:
    // SPSCQueue<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, 512> inner types declare
    // clang-format off
    struct Block;
    // clang-format on

    // SPSCQueue<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, 512> inner types define
    enum class AllocationMode : uint {
        CanAlloc    = 0,
        CannotAlloc = 1,
    };

    struct Block {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkb60a5c;
        ::ll::UntypedStorage<8, 8>  mUnk9dc8a5;
        ::ll::UntypedStorage<1, 48> mUnk8196a4;
        ::ll::UntypedStorage<8, 8>  mUnk407160;
        ::ll::UntypedStorage<8, 8>  mUnk2102c9;
        ::ll::UntypedStorage<1, 48> mUnk68be17;
        ::ll::UntypedStorage<8, 8>  mUnka0835f;
        ::ll::UntypedStorage<8, 8>  mUnk4ae15f;
        ::ll::UntypedStorage<8, 8>  mUnk4b82e9;
        ::ll::UntypedStorage<8, 8>  mUnkd40eda;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Block(uint64 const&, char*, char*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Block();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk43b7c5;
    ::ll::UntypedStorage<1, 56> mUnk202586;
    ::ll::UntypedStorage<8, 8>  mUnkbe1696;
    ::ll::UntypedStorage<8, 8>  mUnkcefffa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SPSCQueue();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SPSCQueue(::SPSCQueue<::std::string, 512> const&);

    explicit SPSCQueue(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SPSCQueue();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
#endif

template <>
class SPSCQueue<::std::shared_ptr<::BackgroundTaskBase>, 512> {
public:
    // SPSCQueue<std::shared_ptr<BackgroundTaskBase>, 512> inner types declare
    // clang-format off
    struct Block;
    // clang-format on

    // SPSCQueue<std::shared_ptr<BackgroundTaskBase>, 512> inner types define
    enum class AllocationMode : uint {
        CanAlloc    = 0,
        CannotAlloc = 1,
    };

    struct Block {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkb60a5c;
        ::ll::UntypedStorage<8, 8>  mUnk9dc8a5;
        ::ll::UntypedStorage<1, 48> mUnk8196a4;
        ::ll::UntypedStorage<8, 8>  mUnk407160;
        ::ll::UntypedStorage<8, 8>  mUnk2102c9;
        ::ll::UntypedStorage<1, 48> mUnk68be17;
        ::ll::UntypedStorage<8, 8>  mUnka0835f;
        ::ll::UntypedStorage<8, 8>  mUnk4ae15f;
        ::ll::UntypedStorage<8, 8>  mUnk4b82e9;
        ::ll::UntypedStorage<8, 8>  mUnkd40eda;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Block(uint64 const&, char*, char*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Block();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk43b7c5;
    ::ll::UntypedStorage<1, 56> mUnk202586;
    ::ll::UntypedStorage<8, 8>  mUnkbe1696;
    ::ll::UntypedStorage<8, 8>  mUnkcefffa;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SPSCQueue(::SPSCQueue<::std::shared_ptr<::BackgroundTaskBase>, 512> const&);

    explicit SPSCQueue(uint64);

    ~SPSCQueue() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SPSCQueue();
    // NOLINTEND
};
