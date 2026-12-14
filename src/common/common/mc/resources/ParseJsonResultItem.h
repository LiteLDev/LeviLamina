#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"
#include "mc/deps/json/Value.h"

struct ParseJsonResultItem {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::Path  mFilename;
    ::Json::Value mValue;
    ::std::string mErrorMessage;
    bool          mParsed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParseJsonResultItem();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
