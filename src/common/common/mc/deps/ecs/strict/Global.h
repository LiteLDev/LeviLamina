#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
// clang-format on

template <typename T0>
class Global : public ::ll::IndirectReturn<Global<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2466a5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Global(::gsl::not_null<::EntityRegistry*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Global& operator=(Global const&);

    Global();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static T0* _unwrap(::gsl::not_null<::EntityRegistry*> registry);
    // NOLINTEND
};
