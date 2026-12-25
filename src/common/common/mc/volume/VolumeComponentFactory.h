#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/entity/factory/EntityComponentFactoryBase.h"
#include "mc/entity/factory/EntityComponentFactoryCereal.h"
#include "mc/entity/factory/EntityComponentFactoryCerealBase.h"
#include "mc/entity/factory/ICerealDefinitionSerializer.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

class VolumeComponentFactory : public ::EntityComponentFactoryCereal<::VolumeComponentFactory> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~VolumeComponentFactory() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit VolumeComponentFactory(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VolumeComponentFactory();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
