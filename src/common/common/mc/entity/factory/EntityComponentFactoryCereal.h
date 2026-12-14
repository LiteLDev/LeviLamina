#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_C)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/entity/factory/EntityComponentFactoryBase.h"
#endif
#include "mc/entity/factory/EntityComponentFactoryCerealBase.h"
#if !defined(LL_PLAT_C)
#include "mc/entity/factory/ICerealDefinitionSerializer.h"
#endif

// auto generated forward declare list
// clang-format off
class VolumeComponentFactory;
namespace cereal { struct ReflectionCtx; }
// clang-format on

template <typename T0>
class EntityComponentFactoryCereal {};

template <>
class EntityComponentFactoryCereal<::VolumeComponentFactory> : public ::EntityComponentFactoryCerealBase {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityComponentFactoryCereal(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityComponentFactoryCereal();
    // NOLINTEND
};
