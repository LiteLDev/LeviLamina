#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/NoteBlockInstrument.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
struct BlockInstrumentDescription;
// clang-format on

struct BlockInstrumentComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::std::optional<::SharedTypes::v1_26_20::NoteBlockInstrument>, 2> mInstruments;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::SharedTypes::v1_26_20::NoteBlockInstrument> getInstrument(uchar face) const;

    MCNAPI ::std::string const getInstrumentName(uchar face) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockInstrumentComponent() = default;

    explicit BlockInstrumentComponent(::BlockInstrumentDescription const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockInstrumentComponent const& getOrDefault(::Block const& block);
#endif
    // NOLINTEND
};
