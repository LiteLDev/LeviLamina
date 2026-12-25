#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Facing.h"
#include "mc/deps/shared_types/v1_20_60/block/BlockCulling.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class SemVersionConstant;
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_80 {

struct BlockCulling {
public:
    // BlockCulling inner types declare
    // clang-format off
    struct Rule;
    // clang-format on

    // BlockCulling inner types define
    struct Rule {
    public:
        // Rule inner types define
        enum class Condition : LL_PLATVAL_CA(int, uint){
            NotDefined           = 0,
            SameCullingLayer     = 1,
            SameBlock            = 2,
            SameBlockPermutation = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_20_60::BlockCulling::Rule::GeometryPart               mGeometryPart;
        ::std::optional<::SharedTypes::v1_21_80::BlockCulling::Rule::Condition> mCondition;
        bool                                                                    mCullAgainstFullAndOpaque;
        ::SharedTypes::Facing                                                   mDirectionToCheckAgainst;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_60::BlockCulling::Description         mDescription;
    ::std::vector<::SharedTypes::v1_21_80::BlockCulling::Rule> mRules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~BlockCulling();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::SemVersionConstant const& VERSION();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_80
