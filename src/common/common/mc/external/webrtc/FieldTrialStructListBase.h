#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialListWrapper; }
// clang-format on

namespace webrtc {

class FieldTrialStructListBase : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb8bcf2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::std::optional<::std::string> str_value) /*override*/;

    virtual ~FieldTrialStructListBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int ValidateAndGetLength();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FieldTrialStructListBase(::std::initializer_list<::webrtc::FieldTrialListWrapper*>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialStructListBase& operator=(FieldTrialStructListBase const&);
    FieldTrialStructListBase();
    FieldTrialStructListBase(FieldTrialStructListBase const&);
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
#if defined(LL_PLAT_A)
    MCNAPI bool $Parse(::std::optional<::std::string> str_value);
#endif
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
