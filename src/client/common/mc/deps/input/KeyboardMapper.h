#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputDeviceMapper.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/FocusImpact.h"

// auto generated forward declare list
// clang-format off
class BindingFactory;
class InputEventQueue;
struct ControllerIDtoClientMap;
struct InputMapping;
// clang-format on

class KeyboardMapper : public ::InputDeviceMapper {
public:
    // KeyboardMapper inner types declare
    // clang-format off
    struct KeyboardKeyButtonDetails;
    struct KeyboardMappingData;
    // clang-format on

    // KeyboardMapper inner types define
    using KeyToButtonDetailsMap = ::std::multimap<int, ::KeyboardMapper::KeyboardKeyButtonDetails>;

#if defined(LL_PLAT_C)
    using KeyboardKeyId = int;
#endif

    struct KeyboardKeyButtonDetails {
    public:
        // member variables
        // NOLINTBEGIN
        uint          nameId;
        ::FocusImpact focusImpact;
        // NOLINTEND
    };

    struct KeyboardMappingData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::multimap<int, ::KeyboardMapper::KeyboardKeyButtonDetails> mKeyboardKeyToButtonDetailsMap;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::KeyboardMapper::KeyboardMappingData> mPerIdMappings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setMapping(
        ::InputEventQueue&      eventQueue,
        ::BindingFactory const& bindingFactory,
        ::InputMapping const&   inputMapping,
        int                     controllerId
    ) /*override*/;

    virtual void clearMapping(int controllerId) /*override*/;

    virtual void clearInputDeviceQueue() /*override*/;

    virtual bool tick(
        ::InputEventQueue&                                              eventQueue,
        ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& map
    ) /*override*/;

    virtual ::InputMode getInputMode() const /*override*/;

    virtual void changeControllerId(int oldId, int newId) /*override*/;

    virtual ~KeyboardMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI KeyboardMapper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    KeyboardMapper() = default;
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
    MCNAPI void $setMapping(
        ::InputEventQueue&      eventQueue,
        ::BindingFactory const& bindingFactory,
        ::InputMapping const&   inputMapping,
        int                     controllerId
    );

    MCNAPI void $clearMapping(int controllerId);

    MCNAPI void $clearInputDeviceQueue();

    MCNAPI bool
    $tick(::InputEventQueue& eventQueue, ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& map);

    MCNAPI ::InputMode $getInputMode() const;

    MCNAPI void $changeControllerId(int oldId, int newId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
