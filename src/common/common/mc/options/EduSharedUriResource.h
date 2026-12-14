#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

struct EduSharedUriResource {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string linkUri;
    ::std::string buttonName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EduSharedUriResource();

    MCNAPI explicit EduSharedUriResource(::CompoundTag const& tag);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI EduSharedUriResource(::EduSharedUriResource const&);
#endif

    MCNAPI ~EduSharedUriResource();

#if !defined(LL_PLAT_S)
    MCNAPI bool operator!=(::EduSharedUriResource const& rhs) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::EduSharedUriResource& operator=(::EduSharedUriResource&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::EduSharedUriResource const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduSharedUriResource() = default;

    explicit EduSharedUriResource(::CompoundTag const& tag);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EduSharedUriResource& operator=(EduSharedUriResource const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::EduSharedUriResource>
    create(::std::unordered_map<::std::string, ::std::string> const& values);
#endif

    MCNAPI static ::EduSharedUriResource fromTag(::CompoundTag const& tag);

    MCNAPI static ::std::unique_ptr<::CompoundTag> toTag(::EduSharedUriResource const& resource);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::CompoundTag const& tag);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::EduSharedUriResource const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
