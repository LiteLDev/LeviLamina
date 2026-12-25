#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/AggregationEventListener.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Json { class Value; }
namespace Social::Events { class Event; }
namespace Social::Events { class Property; }
// clang-format on

namespace Social::Events {

class OneDSEventListener : public ::Social::Events::AggregationEventListener {
public:
    // OneDSEventListener inner types define
    using OnEventSerializedCallback = ::std::function<void(::std::string const&, ::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                                       mUnkc37316;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5539db;
    ::ll::UntypedStorage<8, 8>                                       mUnke1ff57;
    ::ll::UntypedStorage<8, 8>                                       mUnkfe7e0e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk2c40d6;
    ::ll::UntypedStorage<8, 24>                                      mUnkc57593;
    ::ll::UntypedStorage<8, 8>                                       mUnk3d4c0b;
    ::ll::UntypedStorage<4, 4>                                       mUnk1b41ca;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk1d6084;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkbb0d4a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnkac9411;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk1d0a04;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                   mUnk8e6500;
    ::ll::UntypedStorage<8, 8>                                       mUnk48ac61;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OneDSEventListener() /*override*/;

    virtual void sendEvent(::Social::Events::Event const& event) /*override*/;

    virtual int getEventTagsFilter() const /*override*/;

    virtual bool _checkAgainstEventAllowlist(::Social::Events::Event const& event) const /*override*/;

    virtual void _flushEventQueue() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::vector<::std::string> _buildEventPayloads(
        ::std::vector<::Social::Events::Event>                            events,
        ::std::function<void(::std::string const&, ::std::string const&)> onEventSerialized
    );

    MCNAPI bool _sendBatch();

    MCNAPI void _sendEvents(::std::string const& eventPayload, ::std::string const& endpoint);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit OneDSEventListener(::Core::Path);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OneDSEventListener& operator=(OneDSEventListener const&);
    OneDSEventListener();
    OneDSEventListener(OneDSEventListener const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _addDynamicPropertiesFromEvent(
        ::Json::Value& properties,
        ::brstd::flat_map<
            ::std::string,
            ::std::vector<::Social::Events::Property>,
            ::std::less<::std::string>,
            ::std::vector<::std::string>,
            ::std::vector<::std::vector<::Social::Events::Property>>> const& dynamicProperties
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& ENDPOINT_IDENTIFIER();

    MCNAPI static ::std::string const& ONEDS_URL();

    MCNAPI static ::std::string const& PARTA_IDENTIFIER();

    MCNAPI static ::std::string const& SAFETY_ENDPOINT_IDENTIFIER();

    MCNAPI static ::std::string const& SAFETY_PARTA_IDENTIFIER();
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
    MCNAPI void $sendEvent(::Social::Events::Event const& event);

    MCNAPI int $getEventTagsFilter() const;

    MCNAPI bool $_checkAgainstEventAllowlist(::Social::Events::Event const& event) const;

    MCNAPI void $_flushEventQueue();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Social::Events
