#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AsyncState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk6deeb9;
    ::ll::UntypedStorage<4, 4>  mUnk2e4a93;
    ::ll::UntypedStorage<4, 4>  mUnk7b02f8;
    ::ll::UntypedStorage<1, 1>  mUnkbbd7eb;
    ::ll::UntypedStorage<1, 1>  mUnke7c181;
    ::ll::UntypedStorage<8, 8>  mUnkbbdfb9;
    ::ll::UntypedStorage<8, 32> mUnkd1a26c;
    ::ll::UntypedStorage<8, 56> mUnke0f505;
    ::ll::UntypedStorage<8, 8>  mUnke89de2;
    ::ll::UntypedStorage<8, 8>  mUnk501be3;
    ::ll::UntypedStorage<8, 80> mUnkad2096;
    ::ll::UntypedStorage<8, 72> mUnk4f0688;
    ::ll::UntypedStorage<1, 1>  mUnk6f151e;
    ::ll::UntypedStorage<8, 8>  mUnk5d89ac;
    ::ll::UntypedStorage<8, 8>  mUnk693c45;
    ::ll::UntypedStorage<8, 8>  mUnk8ab670;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Release();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncState() = default;

    ~AsyncState() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncState& operator=(AsyncState const&);
    // NOLINTEND
};
