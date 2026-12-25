#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/util/BaseGameVersion.h"
#include "mc/world/item/registry/ItemRegistryComplexAlias.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace FlatteningUtils { struct LegacyBlockInfo; }
// clang-format on

namespace FlatteningUtils {

struct Instance {
public:
    // member variables
    // NOLINTBEGIN
    ::FlatteningUtils::LegacyBlockInfo const& info;
    ::std::function<::Block const*(int)>      blockComplexAliasCallback;
    ::ItemRegistryComplexAlias                itemComplexAliasCallback;
    ::std::function<void()>                   registerAlteredStatesCallback;
    ::BaseGameVersion                         baseGameVersion;
    ::SemVersion                              blockJsonFormatVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Instance();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Instance& operator=(Instance const&);
    Instance();
    Instance(Instance const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace FlatteningUtils
