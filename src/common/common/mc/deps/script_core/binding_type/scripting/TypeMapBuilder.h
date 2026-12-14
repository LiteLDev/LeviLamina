#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class Release; }
// clang-format on

namespace Scripting {

class TypeMapBuilder : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb6d794;
    ::ll::UntypedStorage<8, 16>                    mUnk6b77e9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkdc5aa5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TypeMapBuilder(
        ::std::string const& typeMapName_,
        ::std::string const& keyConstantName_,
        ::entt::meta_type    baseClassType_
    );

    MCNAPI void mapping(
        ::std::string const&                       keyName,
        ::std::string const&                       className,
        ::std::vector<::Scripting::Release> const& classReleases,
        ::std::vector<::Scripting::Release> const& keyReleases
    );

#if defined(LL_PLAT_A)
    MCNAPI ~TypeMapBuilder();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypeMapBuilder& operator=(TypeMapBuilder const&);
    TypeMapBuilder();
#endif

#if defined(LL_PLAT_A)
    TypeMapBuilder& operator=(TypeMapBuilder const&);
    TypeMapBuilder();
    TypeMapBuilder(TypeMapBuilder const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const& typeMapName_,
        ::std::string const& keyConstantName_,
        ::entt::meta_type    baseClassType_
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
