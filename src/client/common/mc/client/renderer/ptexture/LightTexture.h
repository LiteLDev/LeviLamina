#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BaseLightData;
#endif
class BaseLightTextureImageBuilder;
class Dimension;
class FrameUpdateContext;
class IClientInstance;
class MinecraftGameplayGraphicsResources;
#if defined(LL_PLAT_A)
class Vec2;
#endif
namespace mce { class Color; }
#if defined(LL_PLAT_A)
namespace mce { struct ClientTexture; }
struct BrightnessPair;
#endif
// clang-format on

class LightTexture {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6cef1d;
    ::ll::UntypedStorage<1, 1>  mUnk924f51;
    ::ll::UntypedStorage<8, 16> mUnkabec6a;
    ::ll::UntypedStorage<1, 1>  mUnk4bdd8d;
    ::ll::UntypedStorage<1, 1>  mUnkf5db3e;
    ::ll::UntypedStorage<1, 1>  mUnkddd289;
    ::ll::UntypedStorage<4, 68> mUnk38e0af;
    ::ll::UntypedStorage<8, 16> mUnk9d397d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI
    LightTexture(::MinecraftGameplayGraphicsResources& minecraftGameplayGraphicsResources, ::SubClientId subClientId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI LightTexture(
        ::MinecraftGameplayGraphicsResources& minecraftGameplayGraphicsResources,
        ::SubClientId const                   subClientId
    );
#endif

    MCNAPI void frameUpdate(::FrameUpdateContext& frameUpdateContext);

#if defined(LL_PLAT_A)
    MCNAPI ::mce::ClientTexture const& getClientHandle() const;

    MCNAPI ::mce::Color getColorForUV(::BrightnessPair lightColor) const;
#endif

    MCNAPI ::mce::Color getColorForUV(::glm::vec2 const& lightColor) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BaseLightData const& getLightData() const;
#endif

    MCNAPI void refresh(
        ::Dimension const&,
        ::BaseLightTextureImageBuilder* imageBuilder,
        ::IClientInstance*              client,
        float                           a,
        float                           ambientBoost,
        bool                            clampToMinimum
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LightTexture& operator=(LightTexture const&);
    LightTexture();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec2 brightnessToUV(::BrightnessPair brightness);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void*
    $constructor(::MinecraftGameplayGraphicsResources& minecraftGameplayGraphicsResources, ::SubClientId subClientId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::MinecraftGameplayGraphicsResources& minecraftGameplayGraphicsResources,
        ::SubClientId const                   subClientId
    );
#endif
    // NOLINTEND
};
