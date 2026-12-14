#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/book_edit_action/AddPage.h"
#include "mc/network/packet/book_edit_action/DeletePage.h"
#include "mc/network/packet/book_edit_action/Finalize.h"
#include "mc/network/packet/book_edit_action/ReplacePage.h"
#include "mc/network/packet/book_edit_action/SwapPages.h"

// auto generated forward declare list
// clang-format off
struct PageContent;
// clang-format on

struct BookEditPacketPayload {
public:
    // BookEditPacketPayload inner types define
    using Operation = ::std::variant<
        ::BookEditAction::ReplacePage,
        ::BookEditAction::AddPage,
        ::BookEditAction::DeletePage,
        ::BookEditAction::SwapPages,
        ::BookEditAction::Finalize>;

public:
    // member variables
    // NOLINTBEGIN
    int mBookSlot;
    ::std::variant<
        ::BookEditAction::ReplacePage,
        ::BookEditAction::AddPage,
        ::BookEditAction::DeletePage,
        ::BookEditAction::SwapPages,
        ::BookEditAction::Finalize>
        mOperation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::PageContent getPage() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getText1() const;

    MCNAPI ::std::string const& getText2() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setToAddPage(int bookSlot, int pageIndex, ::PageContent const& page);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setToDeletePage(int bookSlot, int pageIndex);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setToFinalize(int bookSlot, ::std::string title, ::std::string author, ::std::string xuid);

    MCNAPI void setToReplacePage(int bookSlot, int pageIndex, ::PageContent const& page);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setToSwapPages(int bookSlot, int pageIndex, int swapWithIndex);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BookEditPacketPayload() = default;
    // NOLINTEND
};
