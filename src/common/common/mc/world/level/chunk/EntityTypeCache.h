#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Level;
namespace br::spawn { struct EntityType; }
// clang-format on

namespace br::spawn {

class EntityTypeCache {
public:
    // EntityTypeCache inner types define
    enum class Token : int {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::br::spawn::EntityType> mEntityTypes;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityTypeCache() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::br::spawn::EntityTypeCache> from(::Level& level);
    // NOLINTEND
};

} // namespace br::spawn
