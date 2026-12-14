#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/StaticOptimizedString.h"

// auto generated forward declare list
// clang-format off
struct SemVersionAnyVersionType;
struct SemVersionBetaVersionType;
// clang-format on

template <typename T0>
class SemVersionBase {};

template <>
class SemVersionBase<::Bedrock::StaticOptimizedString> {
public:
    // member variables
    // NOLINTBEGIN
    ushort                           mMajor;
    ushort                           mMinor;
    ushort                           mPatch;
    bool                             mValidVersion;
    bool                             mAnyVersion;
    ::Bedrock::StaticOptimizedString mPreRelease;
    ::Bedrock::StaticOptimizedString mBuildMeta;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SemVersionBase(
        ushort                           major,
        ushort                           minor,
        ushort                           patch,
        ::Bedrock::StaticOptimizedString preRelease,
        ::Bedrock::StaticOptimizedString buildMeta
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string asString() const;

#if defined(LL_PLAT_A)
    MCNAPI ~SemVersionBase();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SemVersionBase() = default;

    explicit SemVersionBase(::SemVersionAnyVersionType);

    explicit SemVersionBase(::SemVersionBetaVersionType);

#if defined(LL_PLAT_A)
    SemVersionBase(
        ushort                           major,
        ushort                           minor,
        ushort                           patch,
        ::Bedrock::StaticOptimizedString preRelease,
        ::Bedrock::StaticOptimizedString buildMeta
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ushort                           major,
        ushort                           minor,
        ushort                           patch,
        ::Bedrock::StaticOptimizedString preRelease,
        ::Bedrock::StaticOptimizedString buildMeta
    );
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

template <>
class SemVersionBase<::std::string_view> {
public:
    // member variables
    // NOLINTBEGIN
    ushort             mMajor;
    ushort             mMinor;
    ushort             mPatch;
    bool               mValidVersion;
    bool               mAnyVersion;
    ::std::string_view mPreRelease;
    ::std::string_view mBuildMeta;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string asString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SemVersionBase() = default;

    explicit SemVersionBase(::SemVersionAnyVersionType);

    explicit SemVersionBase(::SemVersionBetaVersionType);

    SemVersionBase(ushort, ushort, ushort, ::std::string_view, ::std::string_view);
    // NOLINTEND
};
