#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class ITickingSystem;
namespace Bedrock { template <typename T0> class typeid_t; }
struct EntitySystemTickingMode;
struct SystemCategory;
struct SystemInfo;
// clang-format on

class IEntitySystems {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IEntitySystems();

#if !defined(LL_PLAT_A)
    virtual void registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const> categories,
        ::std::unique_ptr<::ITickingSystem>                      system,
        ::SystemInfo const&                                      info,
        ::EntitySystemTickingMode                                tickingMode
    ) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void registerTickingSystem(
        ::gsl::span<::Bedrock::typeid_t<::SystemCategory> const>,
        ::std::unique_ptr<::ITickingSystem>,
        ::SystemInfo const&,
        ::EntitySystemTickingMode
    ) = 0;
#endif

#if !defined(LL_PLAT_A)
    virtual bool _hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> category) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool _hasSingleTickCategory(::Bedrock::typeid_t<::SystemCategory> const category) const = 0;
#endif

    virtual void tickMovementCatchup(::EntityRegistry& registry) = 0;

    virtual void tickMovementCorrectionReplay(::EntityRegistry& registry) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IEntitySystems() = default;

    IEntitySystems(::IEntitySystems const&) = default;

    IEntitySystems(::IEntitySystems&&) = default;

    ::IEntitySystems& operator=(::IEntitySystems const&) = default;

    ::IEntitySystems& operator=(::IEntitySystems&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
