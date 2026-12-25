#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
// clang-format on

class EntityFactory : public ::ll::IndirectReturn<EntityFactory> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk34fd9d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityFactory(::EntityFactory const&) = default;

    EntityFactory(::EntityFactory&&) = default;

    explicit EntityFactory(::gsl::not_null<::EntityRegistry*>);

    ::EntityFactory& operator=(::EntityFactory const&) = default;

    ::EntityFactory& operator=(::EntityFactory&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityFactory();
    // NOLINTEND
};
