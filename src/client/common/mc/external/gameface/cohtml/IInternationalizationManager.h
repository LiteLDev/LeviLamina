#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/BreakIteratorBoundary.h"
#include "mc/external/gameface/cohtml/TextDirection.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace cohtml::i18n { class IBreakIterator; }
#endif
// clang-format on

namespace cohtml {

class IInternationalizationManager {
public:
    // IInternationalizationManager inner types declare
    // clang-format off
    struct TextDirectionResult;
    // clang-format on

    // IInternationalizationManager inner types define
    struct TextDirectionResult {};

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IInternationalizationManager() = default;

    virtual ::cohtml::i18n::IBreakIterator* CreateBreakIterator(::cohtml::i18n::BreakIteratorBoundary type);

    virtual ::cohtml::i18n::TextDirection ComputeBaseDirection(char const* utfBuffer, uint size) const;

    virtual ::cohtml::i18n::TextDirection ComputeTextDirection(
        char const*                                                  utfBuffer,
        uint                                                         size,
        ::cohtml::IInternationalizationManager::TextDirectionResult* result
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IInternationalizationManager() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
