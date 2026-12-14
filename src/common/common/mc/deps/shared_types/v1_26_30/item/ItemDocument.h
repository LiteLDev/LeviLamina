#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/item/ComponentItemData.h"
#include "mc/deps/shared_types/v1_21_110/item/ItemDescription.h"
#include "mc/deps/shared_types/v1_26_30/item/ItemComponents.h"
#include "mc/deps/shared_types/v1_26_30/item/ItemDeprecatedComponentData.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct ItemDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_110::ItemDescription            mDescription;
    ::SharedTypes::v1_26_30::ItemComponents              mComponents;
    ::SharedTypes::v1_26_30::ItemDeprecatedComponentData mDeprecatedComponentData;
    ::SharedTypes::Legacy::ComponentItemData             mLegacyData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemDocument(::SharedTypes::v1_26_30::ItemDocument const&);

    MCNAPI ItemDocument(::SharedTypes::v1_26_30::ItemDocument&&);

    MCNAPI ~ItemDocument();

    MCNAPI ::SharedTypes::v1_26_30::ItemDocument& operator=(::SharedTypes::v1_26_30::ItemDocument&&);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_30::ItemDocument const&) const;

    MCNAPI ::SharedTypes::v1_26_30::ItemDocument& operator=(::SharedTypes::v1_26_30::ItemDocument const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemDocument& operator=(ItemDocument const&);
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
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::ItemDocument const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_30::ItemDocument&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
