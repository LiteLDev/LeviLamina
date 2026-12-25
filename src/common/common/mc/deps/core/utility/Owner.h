#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class ServerSoundDefinitionRegistry;
namespace ECS::Profiling { class MultiEntityTrackingSheet; }
namespace ECS::Profiling { class SingleEntityTrackingSheet; }
// clang-format on

namespace Bedrock {

template <typename T0>
class Owner : public Bedrock::EnableNonOwnerReferences {
public:
    T0 mValue;
};

template <>
class Owner<::ECS::Profiling::MultiEntityTrackingSheet> : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 732832> mUnk20d948;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~Owner() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~Owner() /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Owner() = default;

    Owner(::Bedrock::Owner<::ECS::Profiling::MultiEntityTrackingSheet> const&);

    Owner(::Bedrock::Owner<::ECS::Profiling::MultiEntityTrackingSheet>&&);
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
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Owner<::ECS::Profiling::SingleEntityTrackingSheet> : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 3232> mUnk20d948;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~Owner() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~Owner() /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Owner() = default;

    Owner(::Bedrock::Owner<::ECS::Profiling::SingleEntityTrackingSheet> const&);

    Owner(::Bedrock::Owner<::ECS::Profiling::SingleEntityTrackingSheet>&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class Owner<::ServerSoundDefinitionRegistry> : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk20d948;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Owner() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Owner() = default;

    Owner(::Bedrock::Owner<::ServerSoundDefinitionRegistry> const&);

    Owner(::Bedrock::Owner<::ServerSoundDefinitionRegistry>&&);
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

} // namespace Bedrock
