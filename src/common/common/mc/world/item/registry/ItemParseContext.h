#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/item/registry/ItemVersion.h"

// auto generated forward declare list
// clang-format off
struct ItemIconInfo;
// clang-format on

struct ItemParseContext {
public:
    // ItemParseContext inner types define
    enum class LoadMode : int {
        Client = 0,
        Server = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ItemParseContext::LoadMode mLoadMode;
    ::std::optional<::ItemIconInfo> (*mItemIconFactory)(::std::string const&, int);
    ::std::unordered_set<::std::string>                 mParsedDefinitions;
    ::std::unordered_map<::HashedString, ::ItemVersion> mVanillaItemVersionMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemParseContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemParseContext(::ItemParseContext::LoadMode, ::std::optional<::ItemIconInfo> (*)(::std::string const&, int));
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemParseContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
