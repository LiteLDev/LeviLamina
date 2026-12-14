#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialsView.h"

namespace webrtc {

class FieldTrialsRegistry : public ::webrtc::FieldTrialsView {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2ade92;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FieldTrialsRegistry() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~FieldTrialsRegistry() /*override*/;
#endif

    virtual ::std::string Lookup(::std::string_view key) const /*override*/;

    virtual ::std::string GetValue(::std::string_view key) const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FieldTrialsRegistry() = default;

    FieldTrialsRegistry(::webrtc::FieldTrialsRegistry const&) = default;

    ::webrtc::FieldTrialsRegistry& operator=(::webrtc::FieldTrialsRegistry const&) = default;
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
    MCNAPI ::std::string $Lookup(::std::string_view key) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
