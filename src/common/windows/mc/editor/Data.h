#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Annotations::Loader::CurrentVersion::MetaData {

struct Data {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk730985;
    ::ll::UntypedStorage<4, 4>  mUnke7385c;
    ::ll::UntypedStorage<8, 32> mUnk7ef15b;
    ::ll::UntypedStorage<4, 12> mUnk12ffda;
    ::ll::UntypedStorage<1, 1>  mUnka40f89;
    ::ll::UntypedStorage<8, 48> mUnk17868e;
    ::ll::UntypedStorage<8, 24> mUnk2c98c7;
    ::ll::UntypedStorage<8, 8>  mUnkdda27f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Data();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Data& operator=(Data const&);
    Data();
    Data(Data const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Annotations::Loader::CurrentVersion::MetaData
