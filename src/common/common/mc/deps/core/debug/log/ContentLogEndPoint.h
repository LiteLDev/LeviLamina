#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/deps/core/debug/log/LogEndPoint.h"
#include "mc/deps/core/debug/log/LogLevel.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class ContentLog;
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

class ContentLogEndPoint : public ::Bedrock::EnableNonOwnerReferences, public ::Bedrock::LogEndPoint {
public:
    // ContentLogEndPoint inner types define
    using LogArea = ::LogArea;

    using LogLevel = ::LogLevel;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentLogEndPoint() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void log(::LogArea area, ::LogLevel level, char const* message) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void log(::LogArea const area, ::LogLevel const level, char const* message) = 0;
#endif

    virtual void log(char const*) /*override*/;

    virtual bool logOnlyOnce() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContentLogEndPoint();
#endif

    MCNAPI void _register(::Bedrock::typeid_t<::ContentLog> id);

    MCNAPI void _unregister();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContentLogEndPoint() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $log(char const*);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLogEndPoint();
#endif
    // NOLINTEND
};
