#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/strict/Global.h"

// auto generated forward declare list
// clang-format off
struct BaseGameVersionComponent;
struct ExternalDataComponent;
struct LocalConstBlockSourceFactoryComponent;
struct LocalSpatialEntityFetcherFactoryComponent;
struct SpawnExperienceOrbRequestQueueComponent;
// clang-format on

template <typename T0>
class OptionalGlobal : public ::Global<T0> {
public:
    // OptionalGlobal inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Global<T0>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI operator bool() const;
#endif
    // NOLINTEND
};

template <>
class OptionalGlobal<::SpawnExperienceOrbRequestQueueComponent>
: public ::Global<::SpawnExperienceOrbRequestQueueComponent> {
public:
    // OptionalGlobal<SpawnExperienceOrbRequestQueueComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::Global<::SpawnExperienceOrbRequestQueueComponent>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SpawnExperienceOrbRequestQueueComponent* tryGet() const;
#endif
    // NOLINTEND
};
