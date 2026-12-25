#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"

namespace Bedrock::DDUI {

struct DataStoreChange {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string          mDataStoreName;
    ::std::string          mProperty;
    uint                   mUpdateCount;
    ::cereal::DynamicValue mNewData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataStoreChange(::Bedrock::DDUI::DataStoreChange const&);

#if !defined(LL_PLAT_A)
    MCNAPI DataStoreChange(::Bedrock::DDUI::DataStoreChange&&);
#endif

    MCNAPI ~DataStoreChange();

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::DDUI::DataStoreChange& operator=(::Bedrock::DDUI::DataStoreChange&&);
#endif

    MCNAPI bool operator==(::Bedrock::DDUI::DataStoreChange const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataStoreChange& operator=(DataStoreChange const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::DDUI::DataStoreChange const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::DDUI::DataStoreChange&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::DDUI
