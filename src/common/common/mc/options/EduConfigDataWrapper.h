#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/Role.h"
#include "mc/options/AppConfigData.h"
#include "mc/options/IAppConfigData.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
struct EduConfigData;
// clang-format on

class EduConfigDataWrapper : public ::AppConfigData<::EduConfigDataWrapper> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk3deaea;
    ::ll::UntypedStorage<8, 8>                     mUnkd90519;
    ::ll::UntypedStorage<1, 1>                     mUnkf62c38;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkce4d45;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~EduConfigDataWrapper() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI EduConfigDataWrapper(
        ::EduConfigData const& data,
        ::IMinecraftEventing*  eventing,
        ::edu::Role            role,
        ::std::string          messUserId
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EduConfigDataWrapper(::EduConfigData const&);

#if defined(LL_PLAT_S)
    EduConfigDataWrapper(
        ::EduConfigData const& data,
        ::IMinecraftEventing*  eventing,
        ::edu::Role            role,
        ::std::string          messUserId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduConfigDataWrapper& operator=(EduConfigDataWrapper const&);
    EduConfigDataWrapper();
#endif

#if !defined(LL_PLAT_S)
    EduConfigDataWrapper& operator=(EduConfigDataWrapper const&);
    EduConfigDataWrapper();
    EduConfigDataWrapper(EduConfigDataWrapper const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::EduConfigData const& data,
        ::IMinecraftEventing*  eventing,
        ::edu::Role            role,
        ::std::string          messUserId
    );
#endif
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
