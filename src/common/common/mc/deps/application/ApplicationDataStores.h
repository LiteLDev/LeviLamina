#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/IApplicationDataStores.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
namespace Bedrock { class DataStore; }
// clang-format on

namespace Bedrock {

class ApplicationDataStores : public ::Bedrock::IApplicationDataStores {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk58d2c7;
    ::ll::UntypedStorage<8, 96>                    mUnkf7bdc6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1a969b;
    ::ll::UntypedStorage<1, 1>                     mUnke3598c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ApplicationDataStores() /*override*/;

    virtual void init() /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Bedrock::DataStore>
    getDataStore(::Bedrock::IApplicationDataStores::DataStores which) /*override*/;

    virtual ::Bedrock::NonOwnerPointer<::Bedrock::DataStore const>
    getDataStore(::Bedrock::IApplicationDataStores::DataStores which) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _initDataStore(::Bedrock::IApplicationDataStores::DataStores which);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ApplicationDataStores(::Bedrock::NotNullNonOwnerPtr<::AppPlatform>, ::std::string_view);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ApplicationDataStores& operator=(ApplicationDataStores const&);
    ApplicationDataStores();
    ApplicationDataStores(ApplicationDataStores const&);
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
    MCNAPI void $init();

    MCNAPI ::Bedrock::NonOwnerPointer<::Bedrock::DataStore>
    $getDataStore(::Bedrock::IApplicationDataStores::DataStores which);

    MCNAPI ::Bedrock::NonOwnerPointer<::Bedrock::DataStore const>
    $getDataStore(::Bedrock::IApplicationDataStores::DataStores which) const;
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
