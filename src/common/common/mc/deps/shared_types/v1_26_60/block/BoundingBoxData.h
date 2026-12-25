#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

namespace SharedTypes::v1_26_60::BlockDefinition {

struct BoundingBoxData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Vec3> mOrigin;
    ::std::optional<::Vec3> mSize;
    ::Vec3                  mMin;
    ::Vec3                  mMax;
    bool                    mHasMin;
    bool                    mHasMax;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _updateBoundsFromOriginSize();

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Vec3> getMax() const;

    MCNAPI ::std::optional<::Vec3> getMin() const;

    MCNAPI ::std::optional<::Vec3> const& getOrigin() const;

    MCNAPI ::std::optional<::Vec3> const& getSize() const;

    MCNAPI bool hasMax() const;

    MCNAPI bool hasMin() const;
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_60::BlockDefinition::BoundingBoxData const& value) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoundingBoxData() = default;

    BoundingBoxData(::Vec3, ::Vec3);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& MaxId();

    MCNAPI static ::std::string_view const& MinId();

    MCNAPI static ::std::string_view const& OriginId();

    MCNAPI static ::std::string_view const& SizeId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60::BlockDefinition
