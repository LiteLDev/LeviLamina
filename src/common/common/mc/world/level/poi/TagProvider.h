#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/poi/TagId.h"
#include "mc/world/level/poi/TypeId.h"

namespace Poi {

class TagProvider {
public:
    // TagProvider inner types declare
    // clang-format off
    class Tag;
    // clang-format on

    // TagProvider inner types define
    class Tag {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk25d045;
        ::ll::UntypedStorage<8, 8>  mUnkc3891d;
        ::ll::UntypedStorage<2, 2>  mUnkfc48bb;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Tag(::Poi::TagId id, ::std::vector<::Poi::TypeId> const& items, ::std::string_view name);

        MCNAPI ::Poi::TagId id() const;

        MCNAPI ::std::string_view name() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Tag(::Poi::TagId id, ::std::vector<::Poi::TypeId> const& items, ::std::string_view name);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Tag& operator=(Tag const&);
        Tag();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Poi::TagId id, ::std::vector<::Poi::TypeId> const& items, ::std::string_view name);
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk1e6319;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnke3bde5;
    ::ll::UntypedStorage<8, 24>                    mUnk7e29a4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Poi::TagProvider::Tag tag(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Poi::TagProvider::Tag tag(::Poi::TagId id) const;

    MCNAPI ~TagProvider();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TagProvider& operator=(TagProvider const&);
    TagProvider();
#endif

#if defined(LL_PLAT_A)
    TagProvider& operator=(TagProvider const&);
    TagProvider();
    TagProvider(TagProvider const&);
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

} // namespace Poi
