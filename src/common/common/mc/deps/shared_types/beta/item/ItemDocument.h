#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/ReflectMode.h"
#include "mc/deps/shared_types/beta/item/ItemComponents.h"
#include "mc/deps/shared_types/legacy/item/ComponentItemData.h"
#include "mc/deps/shared_types/v1_21_110/item/ItemDescription.h"
#include "mc/deps/shared_types/v1_26_30/item/ItemDeprecatedComponentData.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::Beta {

struct ItemDocument {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_110::ItemDescription            mDescription;
    ::SharedTypes::Beta::ItemComponents                  mComponents;
    ::SharedTypes::v1_26_30::ItemDeprecatedComponentData mDeprecatedComponentData;
    ::SharedTypes::Legacy::ComponentItemData             mLegacyData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemDocument(::SharedTypes::Beta::ItemDocument const&);

    MCNAPI ~ItemDocument();

    MCNAPI ::SharedTypes::Beta::ItemDocument& operator=(::SharedTypes::Beta::ItemDocument&&);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::Beta::ItemDocument const&) const;

    MCNAPI ::SharedTypes::Beta::ItemDocument& operator=(::SharedTypes::Beta::ItemDocument const&);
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
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&         ctx,
        ::std::set<::std::string> const& activeExperiments,
        ::cereal::ReflectMode            mode
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::Beta::ItemDocument const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Beta
