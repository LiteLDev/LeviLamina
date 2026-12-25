#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/lib_http_client/HC_CALL.h"

struct HC_MOCK_CALL : public ::HC_CALL {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb7cd6a;
    ::ll::UntypedStorage<8, 8> mUnk1ed451;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HC_MOCK_CALL() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit HC_MOCK_CALL(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HC_MOCK_CALL& operator=(HC_MOCK_CALL const&);
    HC_MOCK_CALL();
    HC_MOCK_CALL(HC_MOCK_CALL const&);
    // NOLINTEND
};
