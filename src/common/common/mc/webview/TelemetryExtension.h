#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/code_builder/platform/webview/Extension.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace Webview { struct TelemetryCommonProperties; }
// clang-format on

namespace Webview {

class TelemetryExtension : public ::Webview::Extension {
public:
    // TelemetryExtension inner types define
    using EventCodeBuilderLogger =
        ::std::function<void(::Webview::TelemetryCommonProperties&, ::std::string, ::std::string)>;

    using Level = ::std::string;

    using Message = ::std::string;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd88619;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1b17bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)>                   mUnk3ed23d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    setupMessageSender(::std::function<void(::std::string, ::std::string, ::std::string)> messageSender) /*override*/;

    virtual bool shouldProcessMessage(::std::string const& _namespace, ::std::string const& func) /*override*/;

    virtual bool onMessageReceived(
        ::std::string const&           _namespace,
        ::std::string const&           func,
        ::std::optional<::Json::Value> arguments
    ) /*override*/;

    virtual void onLoadingBegin(::std::function<void(::std::string)> handler) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~TelemetryExtension() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TelemetryExtension(
        ::std::function<void(::Webview::TelemetryCommonProperties&, ::std::string, ::std::string)> log
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TelemetryExtension(
        ::std::function<void(::Webview::TelemetryCommonProperties&, ::std::string, ::std::string)> log
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TelemetryExtension& operator=(TelemetryExtension const&);
    TelemetryExtension();
    TelemetryExtension(TelemetryExtension const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::function<void(::Webview::TelemetryCommonProperties&, ::std::string, ::std::string)> log);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $setupMessageSender(::std::function<void(::std::string, ::std::string, ::std::string)> messageSender);

    MCNAPI bool $shouldProcessMessage(::std::string const& _namespace, ::std::string const& func);

    MCNAPI bool $onMessageReceived(
        ::std::string const&           _namespace,
        ::std::string const&           func,
        ::std::optional<::Json::Value> arguments
    );

    MCNAPI void $onLoadingBegin(::std::function<void(::std::string)> handler);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Webview
