#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/controllers/PackCategory.h"
#include "mc/deps/core/resource/PackOrigin.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ResourceLocation;
#endif
class ResourcePack;
#if defined(LL_PLAT_A)
class SemVersion;
namespace mce { class UUID; }
#endif
struct PackIdVersion;
struct RepositoryPackTuple;
// clang-format on

class RepositoryPacks {
public:
    // RepositoryPacks inner types define
#if !defined(LL_PLAT_A)
    using ConstIterator =
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::RepositoryPackTuple>>>;
#endif
#if defined(LL_PLAT_A)
    using ConstIterator = ::std::__wrap_iter<::RepositoryPackTuple const*>;
#endif

#if !defined(LL_PLAT_A)
    using Iterator = ::std::_Vector_iterator<::std::_Vector_val<::std::_Simple_types<::RepositoryPackTuple>>>;
#endif
#if defined(LL_PLAT_A)
    using Iterator = ::std::__wrap_iter<::RepositoryPackTuple*>;
#endif

    using PackTuple = ::RepositoryPackTuple;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk367eec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::RepositoryPackTuple*> begin();

    MCNAPI ::std::__wrap_iter<::RepositoryPackTuple*> end();

    MCNAPI ::std::vector<::gsl::not_null<::std::shared_ptr<::ResourcePack>>>
    getPacksByCategory(::PackCategory category);
#endif

    MCNAPI ::std::shared_ptr<::ResourcePack> getResourcePackForPackId(::PackIdVersion const& idAndVersion) const;

#if defined(LL_PLAT_A)
    MCNAPI bool packExists(::mce::UUID const& packId, ::SemVersion const& version, ::PackOrigin origin) const;

    MCNAPI void removePack(::ResourceLocation const& packLocation, ::std::vector<::RepositoryPackTuple>& removedPacks);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RepositoryPacks& operator=(RepositoryPacks const&);
    RepositoryPacks();
#endif
    // NOLINTEND
};
