#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace AudioContent::SharedMetadata::v1_0_0 {

struct SharedAudioContentMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc08222;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7bed88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk854cbc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk534852;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SharedAudioContentMetadata();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SharedAudioContentMetadata& operator=(SharedAudioContentMetadata const&);
    SharedAudioContentMetadata();
    SharedAudioContentMetadata(SharedAudioContentMetadata const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace AudioContent::SharedMetadata::v1_0_0
