#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
struct MolangArrayVariable;
struct MolangContextVariable;
struct MolangEntityVariable;
struct MolangGeometryVariable;
struct MolangMaterialVariable;
struct MolangMemberAccessor;
struct MolangTempVariable;
struct MolangTextureVariable;
// clang-format on

template <typename T0>
struct MolangHashStringVariable {};

template <>
struct MolangHashStringVariable<::MolangArrayVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangContextVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MolangContextVariable const& getDefaultErrorValue();
#endif
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangEntityVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MolangEntityVariable const& getDefaultErrorValue();
#endif
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangGeometryVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangMaterialVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangMemberAccessor> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangTempVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString value);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::MolangTempVariable const& getDefaultErrorValue();
#endif
    // NOLINTEND
};

template <>
struct MolangHashStringVariable<::MolangTextureVariable> : public ::HashedString {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MolangHashStringVariable(::HashedString);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MolangHashStringVariable();
    // NOLINTEND
};
