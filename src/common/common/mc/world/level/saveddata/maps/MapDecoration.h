#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

class MapDecoration {
public:
    // MapDecoration inner types define
    enum class Type : schar {
        MarkerWhite       = 0,
        MarkerGreen       = 1,
        MarkerRed         = 2,
        MarkerBlue        = 3,
        XWhite            = 4,
        TriangleRed       = 5,
        SquareWhite       = 6,
        MarkerSign        = 7,
        MarkerPink        = 8,
        MarkerOrange      = 9,
        MarkerYellow      = 10,
        MarkerTeal        = 11,
        TriangleGreen     = 12,
        SmallSquareWhite  = 13,
        Mansion           = 14,
        Monument          = 15,
        NoDraw            = 16,
        VillageDesert     = 17,
        VillagePlains     = 18,
        VillageSavanna    = 19,
        VillageSnowy      = 20,
        VillageTaiga      = 21,
        JungleTemple      = 22,
        WitchHut          = 23,
        TrialChambers     = 24,
        AbandonedCamp     = 25,
        BuriedAncientCity = 26,
        BuriedMineshaft   = 27,
        DesertPyramid     = 28,
        WarmOceanRuins    = 29,
        Count             = 30,
        Player            = 0,
        PlayerOffMap      = 6,
        PlayerOffLimits   = 13,
        PlayerHidden      = 16,
        ItemFrame         = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string         mLabel;
    ::MapDecoration::Type mImage;
    schar                 mX;
    schar                 mY;
    schar                 mRotation;
    ::mce::Color          mColor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MapDecoration();

    MCNAPI ::mce::Color const& getColor() const;

    MCNAPI ::MapDecoration::Type getImg() const;

    MCNAPI ::std::string const& getLabel() const;

    MCNAPI schar getRot() const;

    MCNAPI schar getX() const;

    MCNAPI schar getY() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isRenderedOnFrame() const;
#endif

    MCNAPI void setColor(::mce::Color const& Color);

#if defined(LL_PLAT_A)
    MCNAPI void setImg(::MapDecoration::Type img);
#endif

    MCNAPI void setLabel(::std::string const& Label);

#if defined(LL_PLAT_A)
    MCNAPI void setRot(schar rot);

    MCNAPI void setX(schar x);

    MCNAPI void setY(schar y);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MapDecoration() = default;
#endif

    MapDecoration(::MapDecoration const&) = default;

    MapDecoration(::MapDecoration::Type, schar, schar, schar, ::std::string const&, ::mce::Color const&);

    ::MapDecoration& operator=(::MapDecoration const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
