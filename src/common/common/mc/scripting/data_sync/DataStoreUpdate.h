#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::DDUI {

struct DataStoreUpdate {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                               mDataStoreName;
    ::std::string                               mProperty;
    uint                                        mPropertyUpdateCount;
    uint                                        mPathUpdateCount;
    ::std::string                               mPath;
    ::std::variant<double, bool, ::std::string> mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) DataStoreUpdate(::Bedrock::DDUI::DataStoreUpdate const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~DataStoreUpdate();

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::DDUI::DataStoreUpdate& operator=(::Bedrock::DDUI::DataStoreUpdate const&);

    MCNAPI ::Bedrock::DDUI::DataStoreUpdate& operator=(::Bedrock::DDUI::DataStoreUpdate&&);
#endif

    MCNAPI bool operator==(::Bedrock::DDUI::DataStoreUpdate const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DataStoreUpdate& operator=(DataStoreUpdate const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Bedrock::DDUI::DataStoreUpdate const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::DDUI
