#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/IPaperDollUIDefSource.h"

// auto generated forward declare list
// clang-format off
class UIResolvedDef;
// clang-format on

class PaperDollResolvedUIDefSource : public ::IPaperDollUIDefSource {
public:
    // member variables
    // NOLINTBEGIN
    ::UIResolvedDef const& mDef;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool getAsBool(::std::string_view key, bool defaultValue) const /*override*/;

    virtual float getAsFloat(::std::string_view key, float defaultValue) const /*override*/;

    virtual ::std::string getAsString(::std::string_view key, ::std::string_view defaultValue) const /*override*/;

    virtual void markUnused(::std::string_view key) const /*override*/;

    virtual ~PaperDollResolvedUIDefSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PaperDollResolvedUIDefSource(::UIResolvedDef const& def);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PaperDollResolvedUIDefSource(::UIResolvedDef const& def);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PaperDollResolvedUIDefSource& operator=(PaperDollResolvedUIDefSource const&);
    PaperDollResolvedUIDefSource();
    PaperDollResolvedUIDefSource(PaperDollResolvedUIDefSource const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIResolvedDef const& def);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $getAsBool(::std::string_view key, bool defaultValue) const;

    MCNAPI float $getAsFloat(::std::string_view key, float defaultValue) const;

    MCNAPI ::std::string $getAsString(::std::string_view key, ::std::string_view defaultValue) const;

    MCNAPI void $markUnused(::std::string_view key) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
