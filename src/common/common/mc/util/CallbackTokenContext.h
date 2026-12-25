#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
class CallbackTokenContext {};

template <>
class CallbackTokenContext<::std::function<void()>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9f0747;
    ::ll::UntypedStorage<8, 16> mUnkcefa2b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CallbackTokenContext(::std::function<void()>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CallbackTokenContext& operator=(CallbackTokenContext const&);
    CallbackTokenContext();
    // NOLINTEND
};
