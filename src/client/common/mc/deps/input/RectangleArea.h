#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RectangleArea {
public:
    // member variables
    // NOLINTBEGIN
    float _x0;
    float _x1;
    float _y0;
    float _y1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RectangleArea();

    MCNAPI RectangleArea(float x0, float y0, float x1, float y1, bool checkForValidity);

    MCNAPI float centerX() const;

    MCNAPI float centerY() const;

    MCNAPI ::RectangleArea grow(float f) const;

    MCNAPI ::RectangleArea grow(::glm::vec2 const& f) const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool isInside(float x, float y) const;

    MCNAPI bool isOutsideOf(::RectangleArea const& rect) const;
#endif

    MCNAPI bool isOverlapping(::RectangleArea const& rect) const;

#if defined(LL_PLAT_A)
    MCNAPI ::RectangleArea leftHalf() const;

    MCNAPI float maxX() const;

    MCNAPI float maxY() const;

    MCNAPI float minX() const;

    MCNAPI float minY() const;

    MCNAPI bool operator!=(::RectangleArea const& rhs) const;

    MCNAPI ::RectangleArea& operator=(::RectangleArea const& orig);

    MCNAPI ::RectangleArea rightHalf() const;

    MCNAPI ::RectangleArea scale(float f) const;

    MCNAPI void set(float x0, float y0, float x1, float y1);

    MCNAPI ::RectangleArea translate(float tx, float ty) const;

    MCNAPI ::RectangleArea uniformScale(float f) const;

    MCNAPI ::RectangleArea unionRects(::RectangleArea const& rect) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RectangleArea() = default;

    RectangleArea(float x0, float y0, float x1, float y1, bool checkForValidity);

    ::RectangleArea& operator=(::RectangleArea const& orig) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(float x0, float y0, float x1, float y1, bool checkForValidity);
#endif
    // NOLINTEND
};
