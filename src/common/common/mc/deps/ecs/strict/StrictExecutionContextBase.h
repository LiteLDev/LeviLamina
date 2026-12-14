#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
// clang-format on

class StrictExecutionContextBase : public ::ll::IndirectReturn<StrictExecutionContextBase> {
public:
    // StrictExecutionContextBase inner types define
    using InstanceID = void const*;

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::EntityRegistry*> mRegistry;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrictExecutionContextBase(::StrictExecutionContextBase const&) = default;

    StrictExecutionContextBase(::StrictExecutionContextBase&&) = default;

    explicit StrictExecutionContextBase(::gsl::not_null<::EntityRegistry*>);

    ::StrictExecutionContextBase& operator=(::StrictExecutionContextBase const&) = default;

    ::StrictExecutionContextBase& operator=(::StrictExecutionContextBase&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StrictExecutionContextBase();
    // NOLINTEND
};
