#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/XTaskQueuePort.h"

// auto generated forward declare list
// clang-format off
struct XTaskQueueObject;
struct XTaskQueueRegistrationToken;
// clang-format on

class SubmitCallback {
public:
    // SubmitCallback inner types declare
    // clang-format off
    struct CallbackRegistration;
    // clang-format on

    // SubmitCallback inner types define
    struct CallbackRegistration {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnka8fc39;
        ::ll::UntypedStorage<8, 8> mUnka911f4;
        ::ll::UntypedStorage<8, 8> mUnk444d0f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CallbackRegistration& operator=(CallbackRegistration const&);
        CallbackRegistration();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnkbf6148;
    ::ll::UntypedStorage<8, 80>  mUnke0dca7;
    ::ll::UntypedStorage<8, 768> mUnkc8a4e5;
    ::ll::UntypedStorage<8, 768> mUnk4bf80b;
    ::ll::UntypedStorage<8, 16>  mUnkae97ef;
    ::ll::UntypedStorage<4, 4>   mUnk2ff86d;
    ::ll::UntypedStorage<8, 8>   mUnk66201e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI int Register(
        void* context,
        void (*callback)(void*, ::XTaskQueueObject*, ::XTaskQueuePort),
        ::XTaskQueueRegistrationToken* token
    );

    MCNAPI void Unregister(::XTaskQueueRegistrationToken token);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SubmitCallback(::XTaskQueueObject*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubmitCallback& operator=(SubmitCallback const&);
    SubmitCallback();
    // NOLINTEND
};
