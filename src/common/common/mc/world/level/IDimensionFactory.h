#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct DerivedDimensionArguments;
template <typename T0, typename T1> class OwnerPtrFactory;
// clang-format on

class IDimensionFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IDimensionFactory() = default;

    virtual ::OwnerPtr<::Dimension> create(::std::string const& dimensionName) const = 0;

    virtual void initializeDimension(::Dimension& dimension) const = 0;

    virtual ::OwnerPtrFactory<::Dimension, ::DerivedDimensionArguments&&>& getDimensionOwnerPtrFactory() = 0;
    // NOLINTEND
};
