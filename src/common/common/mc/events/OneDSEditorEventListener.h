#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/AggregationEventListener.h"
#if !defined(LL_PLAT_A)
#include "mc/platform/brstd/flat_map.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
#if !defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
namespace Social::Events { class Event; }
#if !defined(LL_PLAT_A)
namespace Social::Events { class Property; }
#endif
// clang-format on

namespace Social::Events {

class OneDSEditorEventListener : public ::Social::Events::AggregationEventListener {
public:
    // OneDSEditorEventListener inner types define
    using OnEventSerializedCallback = ::std::function<void(::std::string const&, ::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk1dcf1f;
    ::ll::UntypedStorage<8, 8>                                       mUnkf6e863;
    ::ll::UntypedStorage<8, 8>                                       mUnk80eddd;
    ::ll::UntypedStorage<8, 24>                                      mUnk2e2a15;
    ::ll::UntypedStorage<8, 24>                                      mUnkad23e7;
    ::ll::UntypedStorage<8, 8>                                       mUnka936b9;
    ::ll::UntypedStorage<4, 4>                                       mUnkce9ec9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk178a7b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkef7f46;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk79d01f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkb47386;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk961565;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~OneDSEditorEventListener() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~OneDSEditorEventListener() /*override*/ = default;
#endif

    virtual void sendEvent(::Social::Events::Event const& event) /*override*/;

    virtual int getEventTagsFilter() const /*override*/;

    virtual void _flushEventQueue() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool _sendBatch();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit OneDSEditorEventListener(::Core::Path);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OneDSEditorEventListener& operator=(OneDSEditorEventListener const&);
    OneDSEditorEventListener();
    OneDSEditorEventListener(OneDSEditorEventListener const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _addDynamicPropertiesFromEvent(
        ::Json::Value& properties,
        ::brstd::flat_map<
            ::std::string,
            ::std::vector<::Social::Events::Property>,
            ::std::less<::std::string>,
            ::std::vector<::std::string>,
            ::std::vector<::std::vector<::Social::Events::Property>>> const& dynamicProperties
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& ENDPOINT_IDENTIFIER();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& EVENT_NAMESPACE();
#endif

    MCNAPI static ::std::string const& ONEDS_URL();

    MCNAPI static ::std::string const& PARTA_IDENTIFIER();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $sendEvent(::Social::Events::Event const& event);

    MCNAPI int $getEventTagsFilter() const;

    MCNAPI void $_flushEventQueue();
#endif
    // NOLINTEND
};

} // namespace Social::Events
