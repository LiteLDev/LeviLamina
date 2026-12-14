#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/TransportLayer.h"

class NetworkSummary {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc8b4ee;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk8de98d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkebd69d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf156cc;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkSummary(
        ::std::function<::TransportLayer()>,
        ::std::function<bool()>,
        ::std::function<bool()>,
        ::std::function<bool()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkSummary& operator=(NetworkSummary const&);
    NetworkSummary();
    // NOLINTEND
};
