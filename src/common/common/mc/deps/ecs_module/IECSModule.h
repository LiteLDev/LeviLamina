#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class IEntitySystems;
namespace ECSModule { struct ModuleInitArgs; }
// clang-format on

namespace ECSModule {

class IECSModule {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IECSModule() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IECSModule();
#endif

    virtual void initRegistry(::EntityRegistry& registry) = 0;

    virtual void registerSystems(::IEntitySystems& systems, ::ECSModule::ModuleInitArgs const& args) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ECSModule
