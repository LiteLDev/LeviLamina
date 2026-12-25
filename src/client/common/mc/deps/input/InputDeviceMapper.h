#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputBindingMode.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
class BindingFactory;
class InputEventQueue;
class InputRenderContext;
struct ControllerIDtoClientMap;
struct InputMapping;
// clang-format on

class InputDeviceMapper {
public:
    // member variables
    // NOLINTBEGIN
    int                                           mScreenWidth;
    int                                           mScreenHeight;
    ::std::unordered_map<int, ::InputBindingMode> mBindingMode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InputDeviceMapper() = 0;

    virtual void setMapping(
        ::InputEventQueue&      eventQueue,
        ::BindingFactory const& bindingFactory,
        ::InputMapping const&   inputMapping,
        int                     controllerId
    ) = 0;

    virtual void clearMapping(int controllerId) = 0;

    virtual void clearInputDeviceQueue();

    virtual void clearInputDeviceQueueForFrame();

    virtual bool
    tick(::InputEventQueue& eventQueue, ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& map) = 0;

    virtual ::InputMode getInputMode() const = 0;

    virtual void getCursorPos(float& xCursor, float& yCursor) const;

    virtual void render(::InputRenderContext& context) const;

    virtual void setWindowSize(int width, int height);

    virtual void setBindingMode(::InputBindingMode mode, int controllerId);

    virtual ::InputBindingMode getBindingMode(int controllerId);

    virtual void changeControllerId(int oldId, int newId);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InputDeviceMapper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    InputDeviceMapper() = default;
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $clearInputDeviceQueue();

    MCNAPI void $clearInputDeviceQueueForFrame();

    MCNAPI void $getCursorPos(float& xCursor, float& yCursor) const;

    MCNAPI void $render(::InputRenderContext& context) const;

    MCNAPI void $setWindowSize(int width, int height);

    MCNAPI void $setBindingMode(::InputBindingMode mode, int controllerId);

    MCNAPI ::InputBindingMode $getBindingMode(int controllerId);

    MCNAPI void $changeControllerId(int oldId, int newId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
