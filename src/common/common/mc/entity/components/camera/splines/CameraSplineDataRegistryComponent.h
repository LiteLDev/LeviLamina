#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/resource_processing/category/SharedSlicesTraits.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class NetworkIdentifier;
class PacketSender;
class ResourcePackManager;
namespace Bedrock::Resources { template <typename T0> class CategoryLoader; }
namespace SharedTypes::v1_26_0 { struct CameraSplineDefinition; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class CameraSplineDataRegistryComponent : public ::Bedrock::EnableNonOwnerReferences {
public:
    // CameraSplineDataRegistryComponent inner types define
    using SharedSliceLoader = ::Bedrock::Resources::CategoryLoader<
        ::Bedrock::Resources::SharedSlicesTraits<(::Bedrock::Resources::ResourceCategory)5>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_0::CameraSplineDefinition> mSplines;
    ::std::mutex                                                  mRegistriesLock;
    ::IMinecraftEventing&                                         mEventing;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CameraSplineDataRegistryComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CameraSplineDataRegistryComponent(::IMinecraftEventing& eventing);
#endif

    MCNAPI void loadResources(::ResourcePackManager const& resourcePackManager, ::cereal::ReflectionCtx& ctx);

    MCNAPI void sendRegistryToClient(::PacketSender& packetSender, ::NetworkIdentifier const& source);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CameraSplineDataRegistryComponent(::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CameraSplineDataRegistryComponent& operator=(CameraSplineDataRegistryComponent const&);
    CameraSplineDataRegistryComponent();
    CameraSplineDataRegistryComponent(CameraSplineDataRegistryComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing& eventing);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
