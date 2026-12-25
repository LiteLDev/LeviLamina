#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FieldTrialParameterInterface.h"

namespace webrtc {

class FieldTrialListBase : public ::webrtc::FieldTrialParameterInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk8cc55a;
    ::ll::UntypedStorage<1, 1> mUnk4669dc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int Size() = 0;

    virtual ~FieldTrialListBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FieldTrialListBase(::std::string_view key);

#if defined(LL_PLAT_A)
    MCNAPI bool Failed() const;

    MCNAPI bool Used() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FieldTrialListBase& operator=(FieldTrialListBase const&);
    FieldTrialListBase();
    FieldTrialListBase(FieldTrialListBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view key);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
