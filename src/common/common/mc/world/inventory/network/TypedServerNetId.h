#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
struct RecipeNetIdTag;
// clang-format on

template <typename T0, typename T1, T1 T2>
class TypedServerNetId : public ::ll::IndirectReturn<TypedServerNetId<T0, T1, 0>> {
public:
    // member variables
    // NOLINTBEGIN
    T1 mRawId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TypedServerNetId();
#endif

    MCNAPI TypedServerNetId(::CreativeItemNetId const&);

    MCNAPI TypedServerNetId(::CreativeItemNetId&&);

#if defined(LL_PLAT_A)
    MCNAPI ~TypedServerNetId();

    MCNAPI T1 getRawId() const;

    MCNAPI bool isValid() const;

    MCNAPI ::CreativeItemNetId& operator=(::CreativeItemNetId const&);

    MCNAPI ::CreativeItemNetId& operator=(::CreativeItemNetId&&);

    MCNAPI bool operator==(::CreativeItemNetId const& other) const;

    MCNAPI void setRawId(T1 id);
#endif

    MCNAPI TypedServerNetId(::ItemStackNetId const&);

    MCNAPI TypedServerNetId(::ItemStackNetId&&);

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::ItemStackNetId const& other) const;

    MCNAPI ::ItemStackNetId& operator=(::ItemStackNetId const&);

    MCNAPI ::ItemStackNetId& operator=(::ItemStackNetId&&);

    MCNAPI bool operator==(::ItemStackNetId const& other) const;
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypedServerNetId() = default;

    ~TypedServerNetId() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static T1& sNextRawId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::CreativeItemNetId const&);

    MCNAPI void* $constructor(::CreativeItemNetId&&);

    MCNAPI void* $constructor(::ItemStackNetId const&);

    MCNAPI void* $constructor(::ItemStackNetId&&);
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
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ItemStackNetId clientInitStatic(::ItemStackNetId const& netId);

    MCNAPI static ::ItemStackNetId serverInitStatic();
#endif
    // NOLINTEND
};

template <>
class TypedServerNetId<::RecipeNetIdTag, uint, 0>
: public ::ll::IndirectReturn<TypedServerNetId<::RecipeNetIdTag, uint, 0>> {
public:
    // member variables
    // NOLINTBEGIN
    uint mRawId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TypedServerNetId();

    MCNAPI TypedServerNetId(::RecipeNetId const&);

    MCNAPI TypedServerNetId(::RecipeNetId&&);

    MCNAPI ~TypedServerNetId();

    MCNAPI void deserialize(::std::string const& name, ::CompoundTag const& tag);

    MCNAPI uint getRawId() const;

    MCNAPI bool isValid() const;

    MCNAPI ::RecipeNetId& operator=(::RecipeNetId const&);

    MCNAPI ::RecipeNetId& operator=(::RecipeNetId&&);

    MCNAPI bool operator==(::RecipeNetId const& other) const;
#endif

    MCNAPI void serialize(::std::string const& name, ::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void serverInit();

    MCNAPI void setRawId(uint id);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string toString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypedServerNetId() = default;

    TypedServerNetId(::RecipeNetId const&);

    TypedServerNetId(::RecipeNetId&&);

    ~TypedServerNetId() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::RecipeNetId serverInitStatic();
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

    MCNAPI void* $constructor(::RecipeNetId const&);

    MCNAPI void* $constructor(::RecipeNetId&&);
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
