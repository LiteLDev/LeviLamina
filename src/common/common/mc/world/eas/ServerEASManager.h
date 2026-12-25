#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/eas/AnyAttributeLayer.h"
#include "mc/world/eas/AttributeHandle.h"
#include "mc/world/eas/AttributeLayer.h"
#include "mc/world/eas/AttributeLayerSettings.h"
#include "mc/world/eas/BiomeAttributeLayer.h"
#include "mc/world/eas/BiomeAttributeSampler.h"
#endif
#include "mc/world/eas/EASManager.h"
#if !defined(LL_PLAT_A)
#include "mc/world/eas/NoiseSampler.h"
#include "mc/world/eas/attributes/IAttributeWrapper.h"
#include "mc/world/level/dimension/DimensionType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class DimensionManager;
class PacketSender;
class WorldClockRegistry;
#endif
// clang-format on

namespace EAS {

class ServerEASManager : public ::EAS::EASManager {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void tick(::PacketSender&) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerEASManager(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager const>,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerEASManager();
    // NOLINTEND
};

} // namespace EAS
