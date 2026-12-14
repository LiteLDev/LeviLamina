#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/application/PushNotificationType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
// clang-format on

class PushNotificationMessage {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4>                     mUnkc20a18;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk77da15;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk39e764;
    ::ll::UntypedStorage<8, 16>                    mUnk177581;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PushNotificationMessage(
        ::PushNotificationType type,
        ::std::string          title,
        ::std::string          description,
        ::Json::Value const&   propertyBag
    );

    MCNAPI ~PushNotificationMessage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    PushNotificationMessage() = default;
#endif

#if defined(LL_PLAT_C)
    PushNotificationMessage(
        ::PushNotificationType type,
        ::std::string          title,
        ::std::string          description,
        ::Json::Value const&   propertyBag
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PushNotificationMessage();
#endif

#if defined(LL_PLAT_C)
    PushNotificationMessage& operator=(PushNotificationMessage const&);
#endif

#if defined(LL_PLAT_A)
    PushNotificationMessage& operator=(PushNotificationMessage const&);
    PushNotificationMessage(PushNotificationMessage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::PushNotificationType type,
        ::std::string          title,
        ::std::string          description,
        ::Json::Value const&   propertyBag
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
