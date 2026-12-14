#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/simulation/ContainerValidationCaller.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class Container;
#endif
class ContainerScreenContext;
#if defined(LL_PLAT_S)
class ContainerScreenValidatorBase;
#endif
class ContainerValidationBase;
struct FullContainerName;
// clang-format on

class ContainerValidatorFactory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::std::unique_ptr<::ContainerScreenValidatorBase>
    createContainerScreenValidator(::ContainerScreenContext const& screenContext);
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::std::shared_ptr<::ContainerValidationBase const> createContainerValidator(
        ::FullContainerName const&      containerId,
        ::ContainerScreenContext const& screenContext,
        ::ContainerValidationCaller     caller
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::ContainerValidationBase const> createContainerValidator(
        ::FullContainerName const&        containerId,
        ::ContainerScreenContext const&   screenContext,
        ::ContainerValidationCaller const caller
    );
#endif

#if defined(LL_PLAT_S)
    MCNAPI static ::Container*
    getBackingContainer(::FullContainerName const& containerEnumName, ::ContainerScreenContext const& screenContext);
#endif
    // NOLINTEND
};
