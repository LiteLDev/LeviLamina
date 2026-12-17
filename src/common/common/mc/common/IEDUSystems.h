#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Identity { class IEduAuth; }
namespace Social { class IEduMultiplayerHeadless; }
// clang-format on

class IEduSystems : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8d0c07;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~IEduSystems() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~IEduSystems() /*override*/;
#endif

    virtual ::Identity::IEduAuth& getEduAuth() const = 0;

    virtual ::Social::IEduMultiplayerHeadless& getMultiplayerHeadless() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IEduSystems() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IEduSystems& operator=(IEduSystems const&);
    IEduSystems(IEduSystems const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
