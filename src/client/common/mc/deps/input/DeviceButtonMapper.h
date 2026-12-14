#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputDeviceMapper.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
class BindingFactory;
class InputEventQueue;
struct ControllerIDtoClientMap;
struct InputMapping;
// clang-format on

class DeviceButtonMapper : public ::InputDeviceMapper {
public:
    // DeviceButtonMapper inner types define
#if defined(LL_PLAT_C)
    using DeviceButtonId = int;
#endif

    using DeviceButtonToButtonIdMap = ::std::unordered_multimap<int, uint>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_multimap<int, uint> mDeviceButtonToButtonIdMap;
    int                                  mPrimaryGameControllerId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setMapping(
        ::InputEventQueue&,
        ::BindingFactory const&,
        ::InputMapping const& inputMapping,
        int                   controllerId
    ) /*override*/;

    virtual void clearMapping(int controllerId) /*override*/;

    virtual ::InputMode getInputMode() const /*override*/;

    virtual bool
    tick(::InputEventQueue& eventQueue, ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const&) /*override*/;

    virtual void changeControllerId(int oldId, int newId) /*override*/;

    virtual void clearInputDeviceQueue() /*override*/;

    virtual ~DeviceButtonMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DeviceButtonMapper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DeviceButtonMapper() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
    MCNAPI void
    $setMapping(::InputEventQueue&, ::BindingFactory const&, ::InputMapping const& inputMapping, int controllerId);

    MCNAPI void $clearMapping(int controllerId);

    MCNAPI ::InputMode $getInputMode() const;

    MCNAPI bool $tick(::InputEventQueue& eventQueue, ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const&);

    MCNAPI void $changeControllerId(int oldId, int newId);

    MCNAPI void $clearInputDeviceQueue();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
