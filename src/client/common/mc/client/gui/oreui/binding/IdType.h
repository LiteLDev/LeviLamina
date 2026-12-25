#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI::Detail {

class IdType : public ::ll::IndirectReturn<IdType> {
public:
    // IdType inner types define
    using UnderlyingType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    uint64 mValue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IdType() = default;

    IdType(::OreUI::Detail::IdType const&) = default;

    IdType(::OreUI::Detail::IdType&&) = default;

#if defined(LL_PLAT_C)
    explicit IdType(uint64);
#endif

#if defined(LL_PLAT_A)
    explicit IdType(uint64 const);
#endif

    ~IdType() = default;

    ::OreUI::Detail::IdType& operator=(::OreUI::Detail::IdType const&) = default;

    ::OreUI::Detail::IdType& operator=(::OreUI::Detail::IdType&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::OreUI::Detail::IdType next();
#endif
    // NOLINTEND
};

} // namespace OreUI::Detail
