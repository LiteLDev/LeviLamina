#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/managers/IProfileEntryPromptData.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenController;
namespace persona { class Profile; }
// clang-format on

class DifferencePromptProfileEntryPromptData : public ::IProfileEntryPromptData {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController> mScreenController;
    ::std::shared_ptr<::persona::Profile>                      mPersonaProfile;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DifferencePromptProfileEntryPromptData() /*override*/;

    virtual bool allowedToOpenCheck() const /*override*/;

    virtual void callOnOpen() /*override*/;

    virtual void callOnClose() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DifferencePromptProfileEntryPromptData(
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController>,
        ::std::shared_ptr<::persona::Profile>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DifferencePromptProfileEntryPromptData();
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
    MCNAPI bool $allowedToOpenCheck() const;

    MCNAPI void $callOnOpen();

    MCNAPI void $callOnClose();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
