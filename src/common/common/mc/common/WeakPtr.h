#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Item;
template <typename T0> class SharedCounter;
template <typename T0> class SharedPtr;
// clang-format on

template <typename T0>
class WeakPtr {};

template <>
class WeakPtr<::Item const> : public ::ll::IndirectReturn<WeakPtr<::Item const>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7d901e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtr() = default;

    explicit WeakPtr(::SharedCounter<::Item const>&);

    explicit WeakPtr(::SharedPtr<::Item const> const&);

    WeakPtr(::WeakPtr<::Item const> const&);

    explicit WeakPtr(::std::nullptr_t);

    ~WeakPtr() = default;
    // NOLINTEND
};

template <>
class WeakPtr<::Item> : public ::ll::IndirectReturn<WeakPtr<::Item>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7d901e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WeakPtr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WeakPtr() = default;

    explicit WeakPtr(::SharedCounter<::Item>&);

    explicit WeakPtr(::SharedPtr<::Item> const&);

    WeakPtr(::WeakPtr<::Item> const&);

    explicit WeakPtr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
