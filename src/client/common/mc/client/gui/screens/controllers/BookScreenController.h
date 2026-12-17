#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class BookScreenManager;
class ClientInstanceScreenModel;
class UIPropertyBag;
namespace Json { class Value; }
struct PageContent;
// clang-format on

class BookScreenController : public ::ClientInstanceScreenController {
public:
    // BookScreenController inner types define
    enum class BookView : uchar {
        Viewing   = 0,
        Signing   = 1,
        Picking   = 2,
        Exporting = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BookScreenManager> mBookScreenManager;
    bool const                             mEditable;
    bool                                   mEditingLeft;
    bool                                   mEditingRight;
    ::std::array<bool, 2>                  mPageHasCursor;
    ::std::vector<::PageContent>           mPages;
    int                                    mCurrentPage;
    int                                    mCurrentPageIndex;
    ::std::string                          mTitle;
    ::std::optional<::std::string>         mFilteredTitle;
    ::std::string                          mAuthor;
    ::std::optional<::std::string>         mFilteredAuthor;
    ::std::string                          mAuthorXUID;
    ::BookScreenController::BookView       mCurrentView;
    bool                                   mForceUIRefresh;
    int                                    mPickPageIndex;
    ::std::string                          mPageBlockedText;
    bool                                   mShouldRefreshText;
    bool                                   mShouldUseFilteredText;
    ::Bedrock::PubSub::Subscription        mProfanityToggleSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BookScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void preFrameTick() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual ::std::string _getButtonBDescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BookScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        int                                            bookSlot,
        bool                                           editable,
        int                                            page,
        ::BlockActor*                                  lectern
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _addPageAt(int index, ::PageContent const& page);

    MCNAPI void _addPhotoPageAt(int index, ::std::string const& photoName);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _parsePageText(int index);

#if defined(LL_PLAT_C)
    MCNAPI void _setPageText(int index, ::std::string const& text);
#endif

    MCNAPI void _swapPages(int page1Index, int page2Index);

    MCNAPI void _tryFirePageTurnSound(::UIPropertyBag const& bag) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BookScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static int _getPickIndex(char const* collectionPrefix, ::UIPropertyBag& bag);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        int                                            bookSlot,
        bool                                           editable,
        int                                            page,
        ::BlockActor*                                  lectern
    );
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
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $preFrameTick();

    MCNAPI ::ui::DirtyFlag $tick();

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $_isStillValid() const;

    MCNAPI ::std::string $_getButtonBDescription();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
