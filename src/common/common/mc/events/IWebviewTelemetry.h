#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/code_builder/platform/WebviewObserver.h"
#include "mc/deps/core/utility/Observer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
struct WebviewDownloadInfo;
// clang-format on

class IWebviewTelemetry : public ::WebviewObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk43e785;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onDownloadBegin(::WebviewDownloadInfo const& downloadInfo) /*override*/;

    virtual void onDownloadComplete(::WebviewDownloadInfo const& downloadInfo) /*override*/;

    virtual void onDownloadCanceled(::WebviewDownloadInfo const& downloadInfo) /*override*/;

    virtual void onMessageRecieved(::std::string const&) /*override*/;

    virtual void fireCodeBuilderLoadPerformance(
        ::std::string const&        stage,
        uint64                      tutorialSize,
        uint64                      downloadSize,
        ::std::chrono::milliseconds elapsedTimeMS
    ) const /*override*/;

    virtual void
    fireCodeBuilderRunPerformance(::std::string const& stage, ::std::chrono::milliseconds elapsedTimeMS) const
        /*override*/;

    virtual ~IWebviewTelemetry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit IWebviewTelemetry(::IMinecraftEventing const& eventing);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit IWebviewTelemetry(::IMinecraftEventing const& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IWebviewTelemetry& operator=(IWebviewTelemetry const&);
    IWebviewTelemetry();
    IWebviewTelemetry(IWebviewTelemetry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IMinecraftEventing const& eventing);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onDownloadBegin(::WebviewDownloadInfo const& downloadInfo);

    MCNAPI void $onDownloadComplete(::WebviewDownloadInfo const& downloadInfo);

    MCNAPI void $onDownloadCanceled(::WebviewDownloadInfo const& downloadInfo);

    MCNAPI void $onMessageRecieved(::std::string const&);

    MCNAPI void $fireCodeBuilderLoadPerformance(
        ::std::string const&        stage,
        uint64                      tutorialSize,
        uint64                      downloadSize,
        ::std::chrono::milliseconds elapsedTimeMS
    ) const;

    MCNAPI void
    $fireCodeBuilderRunPerformance(::std::string const& stage, ::std::chrono::milliseconds elapsedTimeMS) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
