#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/util/ViewStatus.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class ItemStack;
class JpegCommentWriter;
class PacketSender;
class Player;
class ScreenContext;
class SyncedPhotoView;
namespace Core { template <typename T0> class PathBuffer; }
struct PageContent;
// clang-format on

class BookScreenManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                        mPlayer;
    ::std::optional<::BlockPos>                      mLecternPos;
    int                                              mBookSlot;
    ::PacketSender&                                  mPacketSender;
    ::std::unique_ptr<::SyncedPhotoView>             mPhotoView;
    ::std::vector<::Core::PathBuffer<::std::string>> mPickPictures;
    ::std::vector<::Core::PathBuffer<::std::string>> mPickPicturesInventory;
    ::std::vector<::Core::PathBuffer<::std::string>> mExportFiles;
    uint64                                           mCurExportPage;
    uint64                                           mPhotoItemsLimitPage;
    bool                                             mEdited;
    bool                                             mIsEdu;
    bool                                             hasExportedFirstPhoto;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    BookScreenManager(::Player& player, int bookSlot, ::BlockActor* lectern, ::PacketSender& packetSender, bool isEdu);
#endif

    MCNAPI ~BookScreenManager();

    MCNAPI ::ItemStack const& _getBook();

    MCNAPI ::Core::PathBuffer<::std::string> _getExportTempDir();

    MCNAPI ::ViewStatus _viewPage(::PageContent const& page);

    MCNAPI void addPageAt(int index, ::PageContent const& page);

    MCNAPI float buildExportFiles(
        ::std::vector<::PageContent> const&                  pages,
        ::ScreenContext&                                     context,
        ::JpegCommentWriter&                                 writer,
        ::std::function<::std::string(::std::string const&)> profanityFilter
    );

    MCNAPI void deletePage(int index);

    MCNAPI void editPage(int index, ::PageContent const& page);

    MCNAPI bool finalizeBook(::std::string const& title, ::std::string const& author, ::std::string const& authorXUID);

    MCNAPI void fireBookEditedEvent() const;

    MCNAPI void fireBookExportEvent() const;

    MCNAPI void firePageTurnSound(::std::string const& eventName, float volume, float pitch) const;

    MCNAPI void fireSignedBookOpenedEvent(
        ::std::string const& author,
        ::std::string const& authorXUID,
        ::std::string const& playerXUID
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::PageContent> getBookPages();

    MCNAPI ::std::vector<::Core::PathBuffer<::std::string>> const& getExportFiles();

    MCNAPI ::std::optional<::std::string> const getFilteredSignedAuthor();

    MCNAPI ::std::optional<::std::string> const getFilteredTitle();
#endif

    MCNAPI int getLecternBookPage() const;

    MCNAPI ::std::string getPickPhotoInventoryName(int index);

    MCNAPI ::std::string getPickPhotoName(int index);

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const* getPickPicture(int index);

    MCNAPI ::Core::PathBuffer<::std::string> const* getPickPictureInventory(int index);

    MCNAPI uint64 getPickPictureInventorySize();

    MCNAPI uint64 getPickPictureSize();
#endif

    MCNAPI ::Core::PathBuffer<::std::string> getScreenshotPath(::PageContent const& page);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getSignedAuthor();

    MCNAPI ::std::string const& getTitle();

    MCNAPI ::std::string const& getXUID();

    MCNAPI bool isOnLectern() const;
#endif

    MCNAPI bool lecternHasBook() const;

    MCNAPI bool lecternIsValid() const;

    MCNAPI void populatePickPics(::std::vector<::PageContent> const& pages);

#if defined(LL_PLAT_A)
    MCNAPI void setExitPage(int const page);
#endif

    MCNAPI void startBookExport();

    MCNAPI void swapPages(int page1Index, int page2Index);

#if defined(LL_PLAT_A)
    MCNAPI float tickBookDownload(::std::vector<::PageContent> const& pages);
#endif

    MCNAPI void updateLectern(int page);

#if defined(LL_PLAT_A)
    MCNAPI bool viewPage(::PageContent const& page);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BookScreenManager(::Player& player, int bookSlot, ::BlockActor* lectern, ::PacketSender& packetSender, bool isEdu);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BookScreenManager& operator=(BookScreenManager const&);
    BookScreenManager();
    BookScreenManager(BookScreenManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::Player& player, int bookSlot, ::BlockActor* lectern, ::PacketSender& packetSender, bool isEdu);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
