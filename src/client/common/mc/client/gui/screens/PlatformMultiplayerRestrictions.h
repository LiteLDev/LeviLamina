#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftScreenModel;
// clang-format on

class PlatformMultiplayerRestrictions {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~PlatformMultiplayerRestrictions() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PlatformMultiplayerRestrictions();
#endif

    virtual bool platformRestrictsMultiplayer() const = 0;

    virtual void displayPlatformRestrictsMultiplayerModal(::std::function<void()>&& onCompleteCallback) = 0;

    virtual void displayPlatformRestrictsUserGeneratedContentModal(::std::function<void()>&& onCompleteCallback) = 0;

    virtual void displayPlatformRestrictsChatModal(::std::function<void()>&& onCompleteCallback) = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::PlatformMultiplayerRestrictions>
    create(::std::shared_ptr<::MinecraftScreenModel> model, ::IClientInstance& client);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::function<::std::unique_ptr<
        ::PlatformMultiplayerRestrictions>(::std::shared_ptr<::MinecraftScreenModel>, ::IClientInstance&)>&
    sFactory();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
