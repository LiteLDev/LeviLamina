#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/PropertyBag.h"

// auto generated forward declare list
// clang-format off
class UIControl;
#if defined(LL_PLAT_A)
class UiExpression;
#endif
namespace Json { class Value; }
namespace mce { class Color; }
#if defined(LL_PLAT_A)
template <typename T0> class buffer_span;
#endif
// clang-format on

class UIPropertyBag : public ::PropertyBag {
public:
    // UIPropertyBag inner types declare
    // clang-format off
    struct ContextObject;
    struct PropertyChangedNotificationInfo;
    // clang-format on

    // UIPropertyBag inner types define
    using PropertyChangedNotificationCallback = ::std::function<void(
        ::std::weak_ptr<::UIControl> const&,
        ::std::string_view,
        ::Json::Value const&,
        ::UIPropertyBag::ContextObject
    )>;

    using PropertyChangedNotificationInfoVector = ::std::vector<::UIPropertyBag::PropertyChangedNotificationInfo>;

    using PropertyInfoList =
        ::std::map<::std::string, ::std::vector<::UIPropertyBag::PropertyChangedNotificationInfo>, ::std::less<void>>;

    struct ContextObject {
    public:
        // member variables
        // NOLINTBEGIN
        int count;
        // NOLINTEND
    };

    struct PropertyChangedNotificationInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                targetPropertyName;
        ::std::weak_ptr<::UIControl> targetControl;
        ::std::function<void(
            ::std::weak_ptr<::UIControl> const&,
            ::std::string_view,
            ::Json::Value const&,
            ::UIPropertyBag::ContextObject
        )>
            callback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI PropertyChangedNotificationInfo(::UIPropertyBag::PropertyChangedNotificationInfo const&);
#endif

        MCNAPI ~PropertyChangedNotificationInfo();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        PropertyChangedNotificationInfo& operator=(PropertyChangedNotificationInfo const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::UIPropertyBag::PropertyChangedNotificationInfo const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::std::string, ::std::vector<::UIPropertyBag::PropertyChangedNotificationInfo>, ::std::less<void>>
        mPropertyChangedNotificationInfoMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UIPropertyBag();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) UIPropertyBag();

#if defined(LL_PLAT_A)
    MCNAPI explicit UIPropertyBag(::Json::Value const& jsonValue);
#endif

    MCNAPI void _handlePropertyChangedNotifications(
        ::std::string_view             sourcePropertyName,
        ::Json::Value const&           newValue,
        ::UIPropertyBag::ContextObject context
    );

    MCNAPI void append(::UIPropertyBag const& propertyBag);

    MCNAPI void appendNoOverwrite(::UIPropertyBag const& propertyBag);

    MCNAPI void clearWeakRegistrations();

#if defined(LL_PLAT_A)
    MCNAPI void registerForPropertyChangedNotification(
        ::UiExpression const&        sourcePropertyName,
        ::std::string const&         targetPropertyName,
        ::std::weak_ptr<::UIControl> targetControl,
        ::std::function<void(
            ::std::weak_ptr<::UIControl> const&,
            ::std::string_view,
            ::Json::Value const&,
            ::UIPropertyBag::ContextObject
        )> const                     callback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void registerForPropertyChangedNotification(
        ::std::string const&         sourcePropertyName,
        ::std::string const&         targetPropertyName,
        ::std::weak_ptr<::UIControl> targetControl,
        ::std::function<void(
            ::std::weak_ptr<::UIControl> const&,
            ::std::string_view,
            ::Json::Value const&,
            ::UIPropertyBag::ContextObject
        )>                           callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void registerForPropertyChangedNotification(
        ::std::string const&         sourcePropertyName,
        ::std::string const&         targetPropertyName,
        ::std::weak_ptr<::UIControl> targetControl,
        ::std::function<void(
            ::std::weak_ptr<::UIControl> const&,
            ::std::string_view,
            ::Json::Value const&,
            ::UIPropertyBag::ContextObject
        )> const                     callback
    );

    MCNAPI void set(::std::string_view key, ::Json::Value const& val, ::UIPropertyBag::ContextObject context);

    MCNAPI void set(::std::string_view key, ::buffer_span<::std::string> val);

    MCNAPI void set(::std::string_view key, ::buffer_span<int> val);
#endif

    MCNAPI void set(::std::string_view key, ::mce::Color color);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void set(::std::string_view key, ::glm::vec2 uv);

    MCNAPI void set(::std::string_view key, ::glm::ivec2 gridSize);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit UIPropertyBag(::Json::Value const& jsonValue);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Json::Value const& jsonValue);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
