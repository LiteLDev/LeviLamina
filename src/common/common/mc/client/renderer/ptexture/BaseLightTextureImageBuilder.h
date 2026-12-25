#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BaseLightData;
class Dimension;
class IClientInstance;
#endif
#if defined(LL_PLAT_A)
class IOptionRegistry;
class Player;
#endif
#if !defined(LL_PLAT_S)
namespace mce { struct Image; }
#endif
// clang-format on

class BaseLightTextureImageBuilder {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::Dimension const* mDimension;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~BaseLightTextureImageBuilder() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BaseLightTextureImageBuilder();
#endif

#if !defined(LL_PLAT_S)
    virtual void init(::Dimension* d);

    virtual bool buildImage(
        ::BaseLightData const& lightData,
        ::mce::Image*          targetImage,
        uint                   imageLength,
        float                  a,
        float                  ambientBoost,
        bool                   clampToMinimum
    );

    virtual bool buildImageSplit(
        ::BaseLightData const& lightData,
        ::mce::Image*          targetImage,
        uint                   imageLength,
        float                  a,
        bool                   clampToMinimum
    );

    virtual ::std::unique_ptr<::BaseLightData>
    createBaseLightTextureData(::IClientInstance* client, ::BaseLightData const& currentData);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseLightTextureImageBuilder();

    MCNAPI void setDimension(::Dimension* d);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BaseLightTextureImageBuilder() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void
    _updateDarknessLightData(::BaseLightData& baseLightData, ::Player const& player, ::IOptionRegistry const& options);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $init(::Dimension* d);

    MCNAPI bool $buildImage(
        ::BaseLightData const& lightData,
        ::mce::Image*          targetImage,
        uint                   imageLength,
        float                  a,
        float                  ambientBoost,
        bool                   clampToMinimum
    );

    MCNAPI bool $buildImageSplit(
        ::BaseLightData const& lightData,
        ::mce::Image*          targetImage,
        uint                   imageLength,
        float                  a,
        bool                   clampToMinimum
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::BaseLightData> $createBaseLightTextureData(
        ::IClientInstance*     client,
        ::BaseLightData const& currentData
    );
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
