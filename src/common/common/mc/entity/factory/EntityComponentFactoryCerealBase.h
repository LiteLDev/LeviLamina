#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_C)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#endif
#include "mc/entity/factory/EntityComponentFactoryBase.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class CompoundTag;
class DefinitionInstanceGroup;
class MinEngineVersion;
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

class EntityComponentFactoryCerealBase : public ::EntityComponentFactoryBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk43f5be;
    ::ll::UntypedStorage<8, 24>                    mUnka138bb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~EntityComponentFactoryCerealBase() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~EntityComponentFactoryCerealBase() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit EntityComponentFactoryCerealBase(::cereal::ReflectionCtx& ctx);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::cereal::ReflectionCtx& cerealContext();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void serializeComponentDefinitions(
        ::DefinitionInstanceGroup& outputDefinitions,
        ::CompoundTag const&       input,
        ::MinEngineVersion const&  minEngineVersion
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityComponentFactoryCerealBase(::EntityComponentFactoryCerealBase const&) = default;

#if defined(LL_PLAT_S)
    explicit EntityComponentFactoryCerealBase(::cereal::ReflectionCtx& ctx);
#endif

    ::EntityComponentFactoryCerealBase& operator=(::EntityComponentFactoryCerealBase const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityComponentFactoryCerealBase();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
