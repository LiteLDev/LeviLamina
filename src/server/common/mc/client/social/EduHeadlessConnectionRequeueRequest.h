#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"

namespace Social {

struct EduHeadlessConnectionRequeueRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk7ee8ce;
    ::ll::UntypedStorage<8, 64> mUnk2a7cad;
    ::ll::UntypedStorage<8, 64> mUnkab96dd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EduHeadlessConnectionRequeueRequest(
        ::std::string const&,
        ::brstd::move_only_function<void()>,
        ::brstd::move_only_function<void()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduHeadlessConnectionRequeueRequest& operator=(EduHeadlessConnectionRequeueRequest const&);
    EduHeadlessConnectionRequeueRequest();
    // NOLINTEND
};

} // namespace Social
