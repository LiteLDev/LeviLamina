#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/managers/IProfileEntryPromptData.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CatalogInfo;
class CharacterSelectorModel;
class PersonaScreenModel;
// clang-format on

class CastModelPromptData : public ::IProfileEntryPromptData {
public:
    // member variables
    // NOLINTBEGIN
    ::CatalogInfo&                                       mCatalogInfo;
    ::Bedrock::NonOwnerPointer<::CharacterSelectorModel> mCharacterSelectorModel;
    ::std::string                                        mPrimaryUserID;
    bool                                                 mHasSeenLatestDefaultCharacterList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CastModelPromptData() /*override*/;

    virtual bool allowedToOpenCheck() const /*override*/;

    virtual void callOnOpen() /*override*/;

    virtual void callOnClose() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CastModelPromptData(
        ::Bedrock::NotNullNonOwnerPtr<::PersonaScreenModel>,
        ::Bedrock::NonOwnerPointer<::CharacterSelectorModel>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CastModelPromptData& operator=(CastModelPromptData const&);
    CastModelPromptData();
    CastModelPromptData(CastModelPromptData const&);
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
