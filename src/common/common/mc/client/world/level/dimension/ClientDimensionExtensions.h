#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BaseLightTextureImageBuilder;
class IClientDimensionExtensions;
#endif
#if defined(LL_PLAT_A)
class Player;
#endif
#if !defined(LL_PLAT_S)
class WireframeQueue;
#endif
// clang-format on

class ClientDimensionExtensions {
public:
    // ClientDimensionExtensions inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct Dependencies;
#endif
    // clang-format on

    // ClientDimensionExtensions inner types define
#if !defined(LL_PLAT_S)
    struct Dependencies {};
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientDimensionExtensions() = default;

    virtual ::BaseLightTextureImageBuilder* getLightTextureImageBuilder() const = 0;

    virtual ::std::shared_ptr<::WireframeQueue> getWireframeQueue() const = 0;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::unique_ptr<::IClientDimensionExtensions>
    create(::ClientDimensionExtensions::Dependencies&& deps);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::WireframeQueue> tryGetWireframeQueue(::Player const* player);
#endif
    // NOLINTEND
};
