#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ItemStackLegacyRequestIdTag;
struct ItemStackRequestIdTag;
// clang-format on

template <typename T0, typename T1, T1 T2>
class TypedClientNetId {};

template <>
class TypedClientNetId<::ItemStackLegacyRequestIdTag, int, 0> {
public:
    // member variables
    // NOLINTBEGIN
    int mRawId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TypedClientNetId();

    virtual void clientInit();

    virtual void clientInit(::ItemStackLegacyRequestId const& netId);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TypedClientNetId();

    MCNAPI TypedClientNetId(::ItemStackLegacyRequestId const&);

    MCNAPI TypedClientNetId(::ItemStackLegacyRequestId&&);

    MCNAPI int getRawId() const;

    MCNAPI bool isValid() const;

    MCNAPI ::ItemStackLegacyRequestId& operator=(::ItemStackLegacyRequestId const&);

    MCNAPI ::ItemStackLegacyRequestId& operator=(::ItemStackLegacyRequestId&&);

    MCNAPI bool operator==(::ItemStackLegacyRequestId const& other) const;

    MCNAPI void setRawId(int id);
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypedClientNetId() = default;

    TypedClientNetId(::ItemStackLegacyRequestId const&);

    TypedClientNetId(::ItemStackLegacyRequestId&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ItemStackLegacyRequestId clientInitStatic(::ItemStackLegacyRequestId const& netId);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int& sNextRawId();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ItemStackLegacyRequestId const&);

    MCNAPI void* $constructor(::ItemStackLegacyRequestId&&);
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
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $clientInit();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $clientInit(::ItemStackLegacyRequestId const& netId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class TypedClientNetId<::ItemStackRequestIdTag, int, 0> {
public:
    // member variables
    // NOLINTBEGIN
    int mRawId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TypedClientNetId();

    virtual void clientInit();

    virtual void clientInit(::ItemStackRequestId const& netId);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TypedClientNetId();

    MCNAPI TypedClientNetId(::ItemStackRequestId const&);

    MCNAPI TypedClientNetId(::ItemStackRequestId&&);

    MCNAPI int getRawId() const;

    MCNAPI bool isValid() const;

    MCNAPI bool operator!=(::ItemStackRequestId const& other) const;

    MCNAPI ::ItemStackRequestId& operator=(::ItemStackRequestId const&);

    MCNAPI ::ItemStackRequestId& operator=(::ItemStackRequestId&&);

    MCNAPI bool operator==(::ItemStackRequestId const& other) const;

    MCNAPI void setRawId(int id);
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypedClientNetId() = default;

    TypedClientNetId(::ItemStackRequestId const&);

    TypedClientNetId(::ItemStackRequestId&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ItemStackRequestId clientInitStatic(::ItemStackRequestId const& netId);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int& sNextRawId();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ItemStackRequestId const&);

    MCNAPI void* $constructor(::ItemStackRequestId&&);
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
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $clientInit();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $clientInit(::ItemStackRequestId const& netId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
