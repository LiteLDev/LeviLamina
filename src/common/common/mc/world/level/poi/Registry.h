#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/poi/TypeId.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Block;
#endif
#if defined(LL_PLAT_C)
namespace Poi { class TagProvider; }
#endif
#if defined(LL_PLAT_A)
namespace Poi { struct Type; }
#endif
// clang-format on

namespace Poi {

struct Registry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnke3973d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk39eef0;
    ::ll::UntypedStorage<8, 24>                    mUnk56e342;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Poi::TypeId find(::std::string_view name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Poi::Type const* get(::Poi::TypeId id) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Poi::TypeId push(
        ::std::string_view                   id,
        ::std::unordered_set<::Block const*> blocks,
        uchar                                maxTickets,
        uchar                                usableRange,
        ::Poi::TagProvider const&            tagProvider
    );

    MCNAPI void reserveId(::std::string id, ::Poi::TypeId token, ::Poi::TagProvider const& tagProvider);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Poi::TypeId typeOf(::Block const& block) const;

    MCNAPI ~Registry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Registry& operator=(Registry const&);
    Registry();
#endif

#if defined(LL_PLAT_A)
    Registry& operator=(Registry const&);
    Registry();
    Registry(Registry const&);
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
