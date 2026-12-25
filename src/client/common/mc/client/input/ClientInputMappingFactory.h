#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/GamePadRemappingLayout.h"
#include "mc/deps/input/InputMapping.h"
#include "mc/deps/input/InputMappingFactory.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
class KeyboardRemappingLayout;
struct DeviceButtonMapping;
#if defined(LL_PLAT_A)
struct GameControllerInputMapping;
#endif
struct TouchInputMapping;
// clang-format on

class ClientInputMappingFactory : public ::InputMappingFactory {
public:
    // ClientInputMappingFactory inner types define
    using InputMappingMap = ::std::unordered_map<::std::string, ::InputMapping>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::InputMapping> mActiveInputMappings;
    ::std::unordered_map<::std::string, ::InputMapping> mInputMappingTemplates;
    bool                                                mInvertYAxis;
    bool                                                mSwapGamepadButtonsXY;
    bool                                                mSwapGamepadButtonsAB;
    float                                               mSensitivity;
    ::GamePadRemappingLayout                            mGameControllerRemappingLayout;
    ::std::weak_ptr<::KeyboardRemappingLayout>          mKeyboardRemappingLayout;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::InputMapping const* getMapping(::std::string const& mappingName) /*override*/;

    virtual void createInputMappingTemplates(::IOptionRegistry& options) = 0;

    virtual ::TouchInputMapping _createScreenTouchMapping() const;

    virtual ::std::vector<::DeviceButtonMapping> _createScreenDeviceButtonMapping() const;

    virtual void _updateKeyboardAndMouseControls(::IOptionRegistry& options) = 0;

    virtual void _updateGameControllerControls() = 0;

    virtual void _updateTouchMappingControls() = 0;

    virtual ~ClientInputMappingFactory() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ClientInputMappingFactory(::std::weak_ptr<::KeyboardRemappingLayout> currentKeyboardLayout);

    MCNAPI void _activateMapping(::std::string const& mappingName);

#if defined(LL_PLAT_A)
    MCNAPI void _configureGameControllerMapping(::GameControllerInputMapping& mapping);
#endif

    MCNAPI ::InputMapping* _getMappingInternal(::std::string const& mappingName);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientInputMappingFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::weak_ptr<::KeyboardRemappingLayout> currentKeyboardLayout);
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
    MCNAPI ::InputMapping const* $getMapping(::std::string const& mappingName);

    MCNAPI ::TouchInputMapping $_createScreenTouchMapping() const;

    MCNAPI ::std::vector<::DeviceButtonMapping> $_createScreenDeviceButtonMapping() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
