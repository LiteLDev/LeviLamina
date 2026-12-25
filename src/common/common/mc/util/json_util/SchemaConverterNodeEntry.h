#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace JsonUtil {

class SchemaConverterNodeEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4ae831;
    ::ll::UntypedStorage<8, 8>                     mUnk2615e9;
    ::ll::UntypedStorage<8, 8>                     mUnk595c89;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SchemaConverterNodeEntry(::std::string const&, ::Json::Value&);

#if !defined(LL_PLAT_A)
    SchemaConverterNodeEntry(uint64, ::Json::Value&);
#endif

#if defined(LL_PLAT_A)
    SchemaConverterNodeEntry(uint64 const, ::Json::Value&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SchemaConverterNodeEntry& operator=(SchemaConverterNodeEntry const&);
    SchemaConverterNodeEntry();
    // NOLINTEND
};

} // namespace JsonUtil
