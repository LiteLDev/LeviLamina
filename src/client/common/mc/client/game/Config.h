#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/PixelCalc.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IMinecraftGame;
class OptionRegistry;
// clang-format on

class Config {
public:
    // member variables
    // NOLINTBEGIN
    int                                 mWidth;
    int                                 mHeight;
    float                               mGuiScale;
    float                               mInvGuiScale;
    int                                 mGuiWidth;
    int                                 mGuiHeight;
    ::PixelCalc                         mDpadScale;
    ::IMinecraftGame*                   mMinecraft;
    ::std::shared_ptr<::OptionRegistry> mOptions;
    ::InputMode                         mCurrentInputMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~Config();

#if defined(LL_PLAT_A)
    MCNAPI ::InputMode getCurrentInputMode() const;

    MCNAPI ::PixelCalc const& getDpadScale() const;

    MCNAPI float getGuiScale() const;

    MCNAPI int getHeight() const;

    MCNAPI ::OptionRegistry& getOptions() const;

    MCNAPI int getWidth() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Config() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::Config createConfig(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};
