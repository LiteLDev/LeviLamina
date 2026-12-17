#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/data_sync/DataStoreSync.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::DDUI { struct DataStoreUpdate; }
// clang-format on

namespace Bedrock::DDUI {

class DataStoreSyncServer : public ::Bedrock::DDUI::DataStoreSync {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::set<::std::string>> mUpdateableFromClient;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DataStoreSyncServer() /*override*/;

    virtual void clear(::std::string const& dataStoreName, bool addToOutgoingChanges) /*override*/;

    virtual void assertAppropriateThread() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void applyUpdate(::Bedrock::DDUI::DataStoreUpdate const& change);

    MCAPI void setPropertyUpdateAllowed(
        ::std::string const& dataStoreName,
        ::std::string const& propertyName,
        ::std::string const& path,
        bool                 value
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataStoreSyncServer() = default;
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
    MCNAPI void $clear(::std::string const& dataStoreName, bool addToOutgoingChanges);

    MCNAPI void $assertAppropriateThread() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::DDUI
