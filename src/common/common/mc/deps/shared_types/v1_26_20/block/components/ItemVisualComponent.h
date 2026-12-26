#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/components/GeometryComponent.h"
#include "mc/deps/shared_types/v1_26_20/block/components/MaterialInstancesComponent.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct ItemVisualComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent          mGeometry;
    ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent mMaterialInstances;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ItemVisualComponent();

#if !defined(LL_PLAT_A)
    MCFOLD bool operator==(::SharedTypes::v1_26_20::BlockDefinition::ItemVisualComponent const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemVisualComponent(::SharedTypes::v1_26_20::BlockDefinition::ItemVisualComponent const&);

    MCNAPI ItemVisualComponent(::SharedTypes::v1_26_20::BlockDefinition::ItemVisualComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ItemVisualComponent& operator=(ItemVisualComponent const&);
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
    MCNAPI static ::std::string_view const& GeometryId();

    MCNAPI static ::std::string_view const& MaterialInstancesId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::ItemVisualComponent const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::ItemVisualComponent&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
