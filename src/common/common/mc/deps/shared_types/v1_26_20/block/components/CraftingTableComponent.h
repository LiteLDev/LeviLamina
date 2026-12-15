#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct CraftingTableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                mTableName;
    ::std::vector<::std::string> mCraftingTags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool operator==(::SharedTypes::v1_26_20::BlockDefinition::CraftingTableComponent const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~CraftingTableComponent();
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
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CraftingTagsId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& TableNameId();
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

} // namespace SharedTypes::v1_26_20::BlockDefinition
