#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_130::Poi { struct Record; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130::Poi {

struct Region {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint, ::SharedTypes::v1_21_130::Poi::Record> mRecords;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Region();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130::Poi
