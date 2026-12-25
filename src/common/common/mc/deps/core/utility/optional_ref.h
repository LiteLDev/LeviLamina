#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0>
class optional_ref : public ::ll::IndirectReturn<optional_ref<T0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke4047d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    optional_ref() = default;

    explicit optional_ref(T0&);

    explicit optional_ref(::std::nullptr_t);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    optional_ref& operator=(optional_ref const&);
    // NOLINTEND
};
