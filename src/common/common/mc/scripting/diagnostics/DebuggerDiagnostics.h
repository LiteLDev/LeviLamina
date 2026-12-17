#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class DebuggerDiagnosticsView;
class IDebuggerStatPublisher;
// clang-format on

class DebuggerDiagnostics : public ::Bedrock::EnableNonOwnerReferences {
public:
    // DebuggerDiagnostics inner types define
    using PublisherVector = ::std::vector<::gsl::not_null<::IDebuggerStatPublisher*>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk217f95;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk6e9c28;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk37f139;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkee5d4c;
    ::ll::UntypedStorage<8, 24>                    mUnk5fab9d;
    ::ll::UntypedStorage<8, 24>                    mUnke57d00;
    ::ll::UntypedStorage<8, 24>                    mUnkf4f2fc;
    ::ll::UntypedStorage<8, 24>                    mUnke74742;
    ::ll::UntypedStorage<1, 1>                     mUnk866d0f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DebuggerDiagnostics() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DebuggerDiagnostics(::std::vector<::gsl::not_null<::IDebuggerStatPublisher*>>&& publishers);
#endif

    MCNAPI void addPlaceholderTabView(::std::string_view tabName);

    MCNAPI void addView(::DebuggerDiagnosticsView view);

    MCNAPI void collectStats(uint64 currentTick);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::DebuggerDiagnosticsView> const& getViews() const;

    MCNAPI void init(::std::vector<::gsl::not_null<::IDebuggerStatPublisher*>>&& publishers);

    MCNAPI void onPostReload();
#endif

    MCNAPI void removePlaceholderTabView(::std::string_view tabName);

    MCNAPI void removeTabViews(::std::string_view tabName);

    MCNAPI void removeView(::DebuggerDiagnosticsView const& view);

    MCNAPI void sendViews();

#if defined(LL_PLAT_A)
    MCNAPI void setCollectorsEnabled(::gsl::span<::std::string const> collectorNames, bool enabled);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DebuggerDiagnostics(::std::vector<::gsl::not_null<::IDebuggerStatPublisher*>>&& publishers);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebuggerDiagnostics& operator=(DebuggerDiagnostics const&);
    DebuggerDiagnostics();
    DebuggerDiagnostics(DebuggerDiagnostics const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::vector<::gsl::not_null<::IDebuggerStatPublisher*>>&& publishers);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
