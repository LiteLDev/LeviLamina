#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class EmoticonManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                            mListFilename;
    ::std::unordered_map<::std::string, int> mStringToEmoticonMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EmoticonManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EmoticonManager(::std::string const& listFilename);

    MCNAPI ::std::string emoticonifyText(::std::string const& text) const;

    MCNAPI void emoticonifyTextInPlace(::std::string& text) const;

    MCNAPI void resetEmoticonData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EmoticonManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& listFilename);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
