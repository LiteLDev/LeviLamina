#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/server/module/IECSModulesCollection.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class IMinecraftEventing;
namespace VanillaSystemsRegistration { struct RegistrationOptions; }
// clang-format on

class VanillaModulesCollection : public ::IECSModulesCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke276a9;
    ::ll::UntypedStorage<8, 8>  mUnk7925fe;
    ::ll::UntypedStorage<8, 8>  mUnk6a0800;
    ::ll::UntypedStorage<8, 24> mUnk47cf94;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init(
        ::WeakRef<::EntityRegistry>                        registry,
        ::VanillaSystemsRegistration::RegistrationOptions& options,
        ::Bedrock::NonOwnerPointer<::IMinecraftEventing>   eventing
    ) /*override*/;

    virtual ~VanillaModulesCollection() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaModulesCollection& operator=(VanillaModulesCollection const&);
    VanillaModulesCollection();
    VanillaModulesCollection(VanillaModulesCollection const&);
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
    MCNAPI void $init(
        ::WeakRef<::EntityRegistry>                        registry,
        ::VanillaSystemsRegistration::RegistrationOptions& options,
        ::Bedrock::NonOwnerPointer<::IMinecraftEventing>   eventing
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
