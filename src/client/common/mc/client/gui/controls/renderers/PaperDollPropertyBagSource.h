#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/IPaperDollUIDefSource.h"

// auto generated forward declare list
// clang-format off
class PropertyBag;
// clang-format on

class PaperDollPropertyBagSource : public ::IPaperDollUIDefSource {
public:
    // member variables
    // NOLINTBEGIN
    ::PropertyBag const& mBag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool getAsBool(::std::string_view key, bool defaultValue) const /*override*/;

    virtual float getAsFloat(::std::string_view key, float defaultValue) const /*override*/;

    virtual ::std::string getAsString(::std::string_view key, ::std::string_view defaultValue) const /*override*/;

    virtual void markUnused(::std::string_view) const /*override*/;

    virtual ~PaperDollPropertyBagSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PaperDollPropertyBagSource(::PropertyBag const& bag);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PaperDollPropertyBagSource(::PropertyBag const& bag);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PaperDollPropertyBagSource& operator=(PaperDollPropertyBagSource const&);
    PaperDollPropertyBagSource();
    PaperDollPropertyBagSource(PaperDollPropertyBagSource const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PropertyBag const& bag);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $getAsBool(::std::string_view key, bool defaultValue) const;

    MCNAPI float $getAsFloat(::std::string_view key, float defaultValue) const;

    MCNAPI ::std::string $getAsString(::std::string_view key, ::std::string_view defaultValue) const;

    MCNAPI void $markUnused(::std::string_view) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
