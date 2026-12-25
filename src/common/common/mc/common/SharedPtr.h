#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Item;
template <typename T0> class SharedCounter;
// clang-format on

template <typename T0>
class SharedPtr {};

template <>
class SharedPtr<::Item> : public ::ll::IndirectReturn<SharedPtr<::Item>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9ec8e9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SharedPtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SharedPtr() = default;

    explicit SharedPtr(::Item*);

    explicit SharedPtr(::SharedCounter<::Item> const&);

    SharedPtr(::SharedPtr<::Item> const&);

    explicit SharedPtr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
