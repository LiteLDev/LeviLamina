#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
// clang-format on

class Motif {
public:
    // Motif inner types declare
    // clang-format off
    class Registry;
    // clang-format on

    // Motif inner types define
    class Registry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::Motif const*> mMotifs;
        ::std::vector<::Motif const*> mSplitMeshMotifs;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::std::vector<::Motif const*> _getBaseMotifs() const;

        MCNAPI ::std::vector<::Motif const*> _getR21Motifs() const;

        MCNAPI void clear();
#endif

#if !defined(LL_PLAT_S)
        LL_PLATVAL_CA(MCAPI, MCNAPI)::Motif const& getMotifByName(::std::string const& name) const;
#endif

#if defined(LL_PLAT_A)
        MCNAPI ::std::vector<::Motif const*> const& getSplitMeshMotifsAsList() const;
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI) void init(::BaseGameVersion const& baseGameVersion);
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Motif::Registry& get();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string const mName;
    int const           mWidth;
    int const           mHeight;
    ::glm::vec4 const   mUVs;
    bool const          mIsPublic;
    bool const          mIsSplitMeshPainting;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI Motif(::std::string name, int w, int h, ::glm::vec4 UVs, bool isPublic, bool isSplitMeshPainting);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getHeight() const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string const getName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::glm::vec4 const& getUVs() const;

    MCNAPI int getWidth() const;

    MCNAPI bool isSplitMeshPainting() const;

    MCNAPI ~Motif();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Motif(::std::string name, int w, int h, ::glm::vec4 UVs, bool isPublic, bool isSplitMeshPainting);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Motif();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Motif const& mAlban();

    MCNAPI static ::Motif const& mAztec();
#endif

    MCNAPI static ::Motif const& mAztec2();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Motif const& mBackyard();

    MCNAPI static ::Motif const& mBaroque();

    MCNAPI static ::Motif const& mBomb();

    MCNAPI static ::Motif const& mBouquet();

    MCNAPI static ::Motif const& mBurningSkull();

    MCNAPI static ::Motif const& mBust();

    MCNAPI static ::Motif const& mCavebird();

    MCNAPI static ::Motif const& mChainging();

    MCNAPI static ::Motif const& mCotan();

    MCNAPI static ::Motif const& mCourbet();

    MCNAPI static ::Motif const& mCreebet();

    MCNAPI static ::Motif const& mDennis();

    MCNAPI static ::Motif const& mDonkeyKong();

    MCNAPI static ::Motif const& mEarth();

    MCNAPI static ::Motif const& mEndboss();

    MCNAPI static ::Motif const& mFern();

    MCNAPI static ::Motif const& mFighters();

    MCNAPI static ::Motif const& mFinding();

    MCNAPI static ::Motif const& mFire();

    MCNAPI static ::Motif const& mGraham();

    MCNAPI static ::Motif const& mHumble();

    MCNAPI static ::Motif const& mKebab();

    MCNAPI static ::Motif const& mLowmist();

    MCNAPI static ::Motif const& mMatch();

    MCNAPI static ::Motif const& mMeditative();

    MCNAPI static ::Motif const& mOrb();

    MCNAPI static ::Motif const& mOwlemons();

    MCNAPI static ::Motif const& mPassage();

    MCNAPI static ::Motif const& mPigscene();

    MCNAPI static ::Motif const& mPlant();

    MCNAPI static ::Motif const& mPointer();

    MCNAPI static ::Motif const& mPond();

    MCNAPI static ::Motif const& mPool();

    MCNAPI static ::Motif const& mPrairieRide();

    MCNAPI static ::Motif const& mSea();

    MCNAPI static ::Motif const& mSkeleton();

    MCNAPI static ::Motif const& mSkullAndRoses();

    MCNAPI static ::Motif const& mStage();

    MCNAPI static ::Motif const& mSunflowers();

    MCNAPI static ::Motif const& mSunset();

    MCNAPI static ::Motif const& mTides();

    MCNAPI static ::Motif const& mUnpacked();

    MCNAPI static ::Motif const& mVoid();

    MCNAPI static ::Motif const& mWanderer();

    MCNAPI static ::Motif const& mWasteland();

    MCNAPI static ::Motif const& mWater();

    MCNAPI static ::Motif const& mWind();

    MCNAPI static ::Motif const& mWither();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void*
    $constructor(::std::string name, int w, int h, ::glm::vec4 UVs, bool isPublic, bool isSplitMeshPainting);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
