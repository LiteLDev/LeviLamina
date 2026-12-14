#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"

// auto generated forward declare list
// clang-format off
namespace Puv::internal { struct PathElement; }
// clang-format on

namespace Puv::internal {

struct AlterationNode {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>  mUnk7b9245;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 160> mUnkcc4730;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AlterationNode();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AlterationNode& operator=(AlterationNode const&);
    AlterationNode();
#endif

#if defined(LL_PLAT_A)
    AlterationNode& operator=(AlterationNode const&);
    AlterationNode();
    AlterationNode(AlterationNode const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void fill(
        ::Puv::internal::AlterationNode&                                                       node,
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>> it,
        ::std::_Vector_const_iterator<::std::_Vector_val<::std::_Simple_types<::std::string>>> end,
        ::std::variant<
            ::std::monostate,
            ::std::pair<
                ::std::function<void(::entt::meta_any&, ::entt::meta_any&)>,
                ::Bedrock::small_vector<::Puv::internal::PathElement, 1>>> alt
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void fill(
        ::Puv::internal::AlterationNode&         node,
        ::std::__wrap_iter<::std::string const*> it,
        ::std::__wrap_iter<::std::string const*> end,
        ::std::variant<
            ::std::monostate,
            ::std::pair<
                ::std::function<void(::entt::meta_any&, ::entt::meta_any&)>,
                ::Bedrock::small_vector<::Puv::internal::PathElement, 1>>> alt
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

} // namespace Puv::internal
