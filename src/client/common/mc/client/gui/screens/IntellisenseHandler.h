#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class CommandOrigin;
class CommandRegistry;
struct AutoCompleteInformation;
// clang-format on

class IntellisenseHandler {
public:
    // IntellisenseHandler inner types declare
    // clang-format off
    struct AutoCompleteMessage;
    // clang-format on

    // IntellisenseHandler inner types define
    struct AutoCompleteMessage {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string  text;
        ::ItemInstance itemInstance;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~AutoCompleteMessage();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>                              mIntellisenseMessages;
    bool                                                      mIsDevConsole;
    ::std::string                                             mLastTabCompleteMessage;
    int                                                       mLastTabCompleteIndex;
    bool                                                      mInitTabComplete;
    bool                                                      mNeedsLayoutUpdate;
    int                                                       mAutoCompleteGridSize;
    ::std::vector<::IntellisenseHandler::AutoCompleteMessage> mAutoCompleteMessages;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit IntellisenseHandler(bool isDevConsole);
#endif

    MCNAPI ~IntellisenseHandler();

    MCNAPI ::std::unique_ptr<::CommandOrigin>
    _getCommandOrigin(::std::weak_ptr<::ClientInstanceScreenModel> minecraftScreenModel) const;

    MCNAPI void _updateAutoCompleteMessages(
        ::AutoCompleteInformation const& autocompleteInfo,
        ::CommandOrigin const&           origin,
        ::CommandRegistry const&         registry,
        bool                             isCheatsEnabled,
        bool                             isCommand
    );

#if defined(LL_PLAT_A)
    MCNAPI int getAutoCompleteGridSize() const;
#endif

    MCNAPI int getAutoCompleteItemId(int index);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::IntellisenseHandler::AutoCompleteMessage> const& getAutoCompleteMessages() const;
#endif

    MCNAPI ::std::string getAutoCompleteText(int index);

#if defined(LL_PLAT_A)
    MCNAPI int getLastTabCompleteIndex() const;

    MCNAPI bool getNeedsLayoutUpdate() const;
#endif

    MCNAPI void handleClickComplete(
        ::std::weak_ptr<::ClientInstanceScreenModel> minecraftScreenModel,
        ::std::string&                               currentMessage,
        int                                          clickedIndex
    );

    MCNAPI void handleTabComplete(
        ::std::weak_ptr<::ClientInstanceScreenModel> minecraftScreenModel,
        ::CommandOrigin const&                       origin,
        ::std::string&                               currentMessage,
        int                                          index,
        bool                                         isSlashRequired
    );

    MCNAPI void handleTabComplete(
        ::std::weak_ptr<::ClientInstanceScreenModel> minecraftScreenModel,
        ::std::string&                               currentMessage,
        int                                          index
    );

#if defined(LL_PLAT_A)
    MCNAPI bool isAutoCompleteSuggestion(int gridIndex) const;

    MCNAPI void resetTabCompleteProgress();

    MCNAPI void setAutoCompleteGridSize(int val);

    MCNAPI void setNeedsLayoutUpdate(bool val);
#endif

    MCNAPI void updateIntellisense(
        ::std::weak_ptr<::ClientInstanceScreenModel> minecraftScreenModel,
        ::std::string const&                         currentMessage
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::AutoCompleteInformation> _getAutoCompleteOptions(
        ::CommandOrigin const& origin,
        ::std::string const&   _cmdLine,
        uint                   cursorPositionUnsafe,
        ::CommandRegistry&     registry,
        bool                   isPlayerMention
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit IntellisenseHandler(bool isDevConsole);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IntellisenseHandler();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::unique_ptr<::AutoCompleteInformation> _getAutoCompleteOptions(
        ::CommandOrigin const& origin,
        ::std::string const&   _cmdLine,
        uint                   cursorPositionUnsafe,
        ::CommandRegistry&     registry,
        bool                   isPlayerMention
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool isDevConsole);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
