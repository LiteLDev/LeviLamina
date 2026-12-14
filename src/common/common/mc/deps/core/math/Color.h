#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class Color {
public:
    // member variables
    // NOLINTBEGIN
    float r;
    float g;
    float b;
    float a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Color(::glm::vec3 const& color, float a_);

    MCNAPI explicit Color(::glm::vec4 const& color);

    MCNAPI void add(float val, bool modifyAlpha);

    MCNAPI ::mce::Color brighter(float s) const;

    MCNAPI void clamp();

    MCNAPI ::mce::Color clamped() const;

    MCNAPI ::mce::Color darker(float s) const;

    MCNAPI float distanceFrom(::mce::Color const& col) const;

    MCNAPI bool isNan() const;

    MCNAPI void mul(float val, bool modifyAlpha);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool operator!=(::mce::Color const& c) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color& operator*=(float s);

    MCNAPI ::mce::Color& operator+=(::mce::Color const& c);

    MCNAPI ::mce::Color& operator-=(float const c);

    MCNAPI bool operator<(::mce::Color const& c) const;
#endif

    MCNAPI bool operator==(::mce::Color const& c) const;

#if defined(LL_PLAT_A)
    MCNAPI float& operator[](int idx);

    MCNAPI float const& operator[](int idx) const;

    MCNAPI void setARGB(int col);

    MCNAPI int toABGR() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) int toARGB() const;

    MCNAPI ::std::string toHexString() const;

    MCNAPI ::std::string toRGBAHexString() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::glm::vec3 toVec3() const;

    MCNAPI ::glm::vec4 toVec4() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Color() = default;

    Color(::mce::Color const&, float);

    Color(float, float, float, float);

#if !defined(LL_PLAT_A)
    Color(::glm::vec3 const& color, float a_);

    explicit Color(::glm::vec4 const& color);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::mce::Color bilinear(
        ::mce::Color const& a,
        ::mce::Color const& b,
        ::mce::Color const& c,
        ::mce::Color const& d,
        float               x,
        float               y
    );

    MCNAPI static ::mce::Color fromARGB(int col);

    MCNAPI static ::mce::Color fromHSB(float hue, float saturation, float brightness);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color fromHexString(::std::string const& hexStr);

    MCNAPI static ::mce::Color fromRGBHexString(::std::string const& hexStr);

#if defined(LL_PLAT_A)
    MCNAPI static ::mce::Color lerp(::mce::Color const& a, ::mce::Color const& b, float s);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& BLACK();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& BLUE();

#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& CYAN();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& GREEN();

#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& GREY();
#endif

    MCNAPI static ::mce::Color const& NIL();

#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& ORANGE();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::mce::Color const& PARTY_BLUE();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& PINK();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& PURPLE();

#if !defined(LL_PLAT_S)
    MCNAPI static ::mce::Color const& REBECCA_PURPLE();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& RED();

#if defined(LL_PLAT_A)
    MCNAPI static ::mce::Color const& SHADE_DOWN();

    MCNAPI static ::mce::Color const& SHADE_NORTH_SOUTH();

    MCNAPI static ::mce::Color const& SHADE_UP();

    MCNAPI static ::mce::Color const& SHADE_WEST_EAST();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& WHITE();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::mce::Color const& YELLOW();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::glm::vec3 const& color, float a_);

    MCNAPI void* $constructor(::glm::vec4 const& color);
#endif
    // NOLINTEND
};

} // namespace mce
