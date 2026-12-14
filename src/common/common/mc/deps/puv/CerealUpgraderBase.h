#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Puv::internal {

class CerealUpgraderBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                                         mUnkcdaab8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(224, 208)> mUnk677c43;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CerealUpgraderBase(::cereal::ReflectionCtx const& ctx);

#if !defined(LL_PLAT_A)
    MCNAPI ~CerealUpgraderBase();
#endif

    MCNAPI void bindCallback(
        ::std::function<void(::entt::meta_any&, ::entt::meta_any&)> cb,
        ::std::vector<::std::string> const&                         source,
        ::std::vector<::std::string>                                destination
    );

#if defined(LL_PLAT_A)
    MCNAPI void ignore(::std::vector<::std::string> const& source);
#endif

    MCNAPI void move(::std::vector<::std::string> const& source, ::std::vector<::std::string> destination);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CerealUpgraderBase& operator=(CerealUpgraderBase const&);
    CerealUpgraderBase();
    CerealUpgraderBase(CerealUpgraderBase const&);
#endif

#if defined(LL_PLAT_A)
    CerealUpgraderBase& operator=(CerealUpgraderBase const&);
    CerealUpgraderBase();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::cereal::ReflectionCtx const& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Puv::internal
