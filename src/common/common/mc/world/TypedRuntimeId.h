#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ContainerRuntimeIdTag;
// clang-format on

template <typename T0, typename T1, T1 T2>
class TypedRuntimeId {};

template <>
class TypedRuntimeId<::ContainerRuntimeIdTag, uint, 0>
: public ::ll::IndirectReturn<TypedRuntimeId<::ContainerRuntimeIdTag, uint, 0>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke80b89;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TypedRuntimeId();

    MCNAPI TypedRuntimeId(::ContainerRuntimeId const&);

    MCNAPI TypedRuntimeId(::ContainerRuntimeId&&);

    MCNAPI ~TypedRuntimeId();

    MCNAPI bool isValid() const;

    MCNAPI ::ContainerRuntimeId& operator=(::ContainerRuntimeId const&);

    MCNAPI bool operator==(::ContainerRuntimeId const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypedRuntimeId() = default;

    TypedRuntimeId(::ContainerRuntimeId const&);

    TypedRuntimeId(::ContainerRuntimeId&&);

    ~TypedRuntimeId() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static uint& sNextRawId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ContainerRuntimeId const&);

    MCNAPI void* $constructor(::ContainerRuntimeId&&);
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
