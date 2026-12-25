#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/entity/factory/EntityComponentFactoryBase.h"
#include "mc/entity/factory/EntityComponentFactoryJson.h"
#include "mc/entity/factory/IJsonDefinitionSerializer.h"

// auto generated forward declare list
// clang-format off
class Experiments;
// clang-format on

class ActorComponentFactory : public ::EntityComponentFactoryJson {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorComponentFactory() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void _initializeComponentDefinitions(::Experiments const& experiments);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _initializePropertyDefinitions(::Experiments const& experiments);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorComponentFactory(::ActorComponentFactory const&) = default;

    explicit ActorComponentFactory(::Experiments const& experiments);

    ::ActorComponentFactory& operator=(::ActorComponentFactory const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorComponentFactory();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
