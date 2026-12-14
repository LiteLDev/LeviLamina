#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ExternalContentManagerProxyCallbacks;
// clang-format on

class ExternalContentManagerProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(96, 128)> mUnk19392b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ExternalContentManagerProxy(::ExternalContentManagerProxyCallbacks&&);

    ~ExternalContentManagerProxy() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalContentManagerProxy& operator=(ExternalContentManagerProxy const&);
    ExternalContentManagerProxy();
    // NOLINTEND
};
