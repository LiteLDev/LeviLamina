#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MinEngineVersion;
class SemVersion;
namespace Json { class Value; }
// clang-format on

class JsonValueHierarchyNode {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkbf7cd8;
    ::ll::UntypedStorage<8, 24>                    mUnka2866c;
    ::ll::UntypedStorage<8, 32>                    mUnk79cc2e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk38f595;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI JsonValueHierarchyNode();

    MCNAPI JsonValueHierarchyNode(
        ::Json::Value&            value,
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion,
        ::std::string const&      sourceFileName
    );

    MCNAPI JsonValueHierarchyNode(::JsonValueHierarchyNode const&);

    MCNAPI ~JsonValueHierarchyNode();
#endif

#if defined(LL_PLAT_A)
    MCNAPI JsonValueHierarchyNode(::JsonValueHierarchyNode&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    JsonValueHierarchyNode() = default;

    JsonValueHierarchyNode(
        ::Json::Value&            value,
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion,
        ::std::string const&      sourceFileName
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonValueHierarchyNode& operator=(JsonValueHierarchyNode const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::Json::Value&            value,
        ::SemVersion const&       formatVersion,
        ::MinEngineVersion const& minEngineVersion,
        ::std::string const&      sourceFileName
    );

    MCNAPI void* $constructor(::JsonValueHierarchyNode const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::JsonValueHierarchyNode&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
