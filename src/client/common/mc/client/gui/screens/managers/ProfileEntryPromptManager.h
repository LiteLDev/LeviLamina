#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IProfileEntryPromptData;
class MinecraftScreenController;
// clang-format on

class ProfileEntryPromptManager {
public:
    // member variables
    // NOLINTBEGIN
    uint                                                        mIndex;
    ::std::vector<::std::unique_ptr<::IProfileEntryPromptData>> mData;
    bool                                                        mModalOpen;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void add(::std::unique_ptr<::IProfileEntryPromptData> data);
#endif

    MCNAPI void closeCurrentModal(bool openNextModal);

#if defined(LL_PLAT_A)
    MCNAPI ~ProfileEntryPromptManager();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProfileEntryPromptManager() = default;

    explicit ProfileEntryPromptManager(::Bedrock::NotNullNonOwnerPtr<::MinecraftScreenController>);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
