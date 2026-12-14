#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/eas/AnyAttributeLayer.h"
#include "mc/world/eas/AttributeHandle.h"
#include "mc/world/eas/AttributeLayer.h"
#include "mc/world/eas/AttributeLayerSettings.h"
#include "mc/world/eas/BiomeAttributeLayer.h"
#include "mc/world/eas/BiomeAttributeSampler.h"
#include "mc/world/eas/EASManager.h"
#include "mc/world/eas/NoiseSampler.h"
#include "mc/world/eas/attributes/IAttributeWrapper.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class PacketSender;
class WorldClockRegistry;
#if !defined(LL_PLAT_A)
namespace EAS { class ClientAttributeLayer; }
#endif
// clang-format on

namespace EAS {

class ClientEASManager : public ::EAS::EASManager {
public:
    // ClientEASManager inner types define
#if !defined(LL_PLAT_A)
    using OnAttributeLayerAddedSignature = void(::EAS::ClientAttributeLayer&);
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mUnk8e1130;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::PacketSender&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientEASManager(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager const>,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientEASManager& operator=(ClientEASManager const&);
    ClientEASManager();
    ClientEASManager(ClientEASManager const&);
    // NOLINTEND
};

} // namespace EAS
