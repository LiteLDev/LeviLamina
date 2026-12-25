#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

class IResourcePackRepositoryRefresher {
public:
    // IResourcePackRepositoryRefresher inner types define
    using RefreshTaskHandle = ::Bedrock::Threading::Async<void>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IResourcePackRepositoryRefresher() = default;

    virtual ::Bedrock::Threading::Async<void> initialize() = 0;

    virtual ::Bedrock::Threading::Async<void> refreshPacks() = 0;

    virtual ::Bedrock::Threading::Async<void> reloadUserPacks() = 0;
    // NOLINTEND
};
