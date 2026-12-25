#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/sem_ver/SemVersion.h"

struct PackInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string name;
    ::std::string uuid;
    ::PackType    type;
    ::SemVersion  version;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackInfo(::PackInfo const&);

    MCNAPI ~PackInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackInfo& operator=(PackInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::PackInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
