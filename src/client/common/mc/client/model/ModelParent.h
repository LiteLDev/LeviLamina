#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class MinEngineVersion;
class SemVersion;
namespace Json { class Value; }
// clang-format on

struct ModelParent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               mSourceFilePathWithExtension;
    ::HashedString              mParentName;
    ::ll::UntypedStorage<8, 24> mJson;
    bool                        mIsFromBaseGamePack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModelParent(
        ::HashedString const&     parentName,
        ::Json::Value&            value,
        ::SemVersion const&       fileVersion,
        ::MinEngineVersion const& minEngineVersion,
        ::std::string const&      sourceFilePathWithExtension,
        bool                      isFromBaseGamePack
    );

    MCNAPI ~ModelParent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModelParent() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::HashedString const&     parentName,
        ::Json::Value&            value,
        ::SemVersion const&       fileVersion,
        ::MinEngineVersion const& minEngineVersion,
        ::std::string const&      sourceFilePathWithExtension,
        bool                      isFromBaseGamePack
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
