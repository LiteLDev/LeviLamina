#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/Color255RGB.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
#if defined(LL_PLAT_C)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class FogDefinitionCerealParser {
public:
    // FogDefinitionCerealParser inner types declare
    // clang-format off
    struct FogParametersSrcV0;
    // clang-format on

    // FogDefinitionCerealParser inner types define
#if defined(LL_PLAT_A)
    using FogParametersSrc = ::FogDefinitionCerealParser::FogParametersSrcV0;
#endif

    struct FogParametersSrcV0 {
    public:
        // FogParametersSrcV0 inner types declare
        // clang-format off
        struct FogSettings;
        // clang-format on

        // FogParametersSrcV0 inner types define
        struct FogSettings {
        public:
            // FogSettings inner types declare
            // clang-format off
            struct FogDescription;
            struct FogDistanceSetting;
            struct FogInitDistanceSetting;
            struct FogTransitionSetting;
            struct FogVolumetricDensitySetting;
            struct FogVolumetricDensityCollectionSetting;
            struct FogVolumetricHenyeyGreensteinGSetting;
            struct FogVolumetricHenyeyGreensteinGCollectionSetting;
            struct FogVolumetricMediaCoeffsSetting;
            struct FogVolumetricMediaCoeffsCollectionSetting;
            struct FogVolumetricCollectionSetting;
            struct FogWaterDistanceSetting;
            struct FogDistanceCollectionSetting;
            // clang-format on

            // FogSettings inner types define
            struct FogDescription {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mIdentifier;
                // NOLINTEND

            public:
                // special member functions without symbols
                // NOLINTBEGIN
                FogDescription() = default;
                // NOLINTEND
            };

            struct FogDistanceSetting {
            public:
                // FogDistanceSetting inner types define
                enum class DistanceType : int {
                    FIXED  = 0,
                    RENDER = 1,
                };

            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<float> mStart;
                ::std::optional<float> mEnd;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting::DistanceType>
                                                            mType;
                ::std::optional<::SharedTypes::Color255RGB> mColor;
                // NOLINTEND
            };

            struct FogInitDistanceSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<float> mStart;
                ::std::optional<float> mEnd;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting::DistanceType>
                                                            mType;
                ::std::optional<::SharedTypes::Color255RGB> mColor;
                // NOLINTEND
            };

            struct FogTransitionSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogInitDistanceSetting>
                                       mInitialFog;
                ::std::optional<float> mMinTransitionPercentage;
                ::std::optional<float> mMidTransitionSeconds;
                ::std::optional<float> mMidTransitionPercentage;
                ::std::optional<float> mMaxTransitionSeconds;
                // NOLINTEND
            };

            struct FogVolumetricDensitySetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, 40> mMaxDensity;
                ::std::optional<bool>       mUniform;
                ::ll::UntypedStorage<8, 40> mZeroDensityHeight;
                ::ll::UntypedStorage<8, 40> mMaxDensityHeight;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI ~FogVolumetricDensitySetting();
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

            struct FogVolumetricDensityCollectionSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricDensitySetting>
                    mAir;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricDensitySetting>
                    mWeather;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricDensitySetting>
                    mWater;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricDensitySetting>
                    mLava;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricDensitySetting>
                    mLavaResistance;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI FogVolumetricDensityCollectionSetting(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricDensityCollectionSetting const&
                );

                MCNAPI FogVolumetricDensityCollectionSetting(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricDensityCollectionSetting&&
                );

                MCNAPI ~FogVolumetricDensityCollectionSetting();
#endif
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                FogVolumetricDensityCollectionSetting& operator=(FogVolumetricDensityCollectionSetting const&);
#endif
                // NOLINTEND

            public:
                // constructor thunks
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI void* $constructor(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricDensityCollectionSetting const&
                );

                MCNAPI void* $constructor(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricDensityCollectionSetting&&
                );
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

            struct FogVolumetricHenyeyGreensteinGSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, 40> mHenyeyGreensteinG;
                // NOLINTEND
            };

            struct FogVolumetricHenyeyGreensteinGCollectionSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricHenyeyGreensteinGSetting>
                    mAir;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricHenyeyGreensteinGSetting>
                    mWater;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                    FogVolumetricHenyeyGreensteinGCollectionSetting&
                    operator=(::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                                  FogVolumetricHenyeyGreensteinGCollectionSetting const&);

                MCNAPI ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                    FogVolumetricHenyeyGreensteinGCollectionSetting&
                    operator=(::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                                  FogVolumetricHenyeyGreensteinGCollectionSetting&&);
#endif
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                FogVolumetricHenyeyGreensteinGCollectionSetting();
                FogVolumetricHenyeyGreensteinGCollectionSetting(FogVolumetricHenyeyGreensteinGCollectionSetting const&);
#endif
                // NOLINTEND
            };

            struct FogVolumetricMediaCoeffsSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<8, 40> mScattering;
                ::ll::UntypedStorage<8, 40> mAbsorption;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI ~FogVolumetricMediaCoeffsSetting();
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

            struct FogVolumetricMediaCoeffsCollectionSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricMediaCoeffsSetting>
                    mAir;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricMediaCoeffsSetting>
                    mWater;
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricMediaCoeffsSetting>
                    mCloud;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI FogVolumetricMediaCoeffsCollectionSetting(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricMediaCoeffsCollectionSetting const&
                );

                MCNAPI FogVolumetricMediaCoeffsCollectionSetting(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricMediaCoeffsCollectionSetting&&
                );

                MCNAPI ~FogVolumetricMediaCoeffsCollectionSetting();
#endif
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                FogVolumetricMediaCoeffsCollectionSetting& operator=(FogVolumetricMediaCoeffsCollectionSetting const&);
#endif
                // NOLINTEND

            public:
                // constructor thunks
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI void* $constructor(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricMediaCoeffsCollectionSetting const&
                );

                MCNAPI void* $constructor(
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                        FogVolumetricMediaCoeffsCollectionSetting&&
                );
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

            struct FogVolumetricCollectionSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<
                    ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricDensityCollectionSetting>
                    mDensitySettings;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                                    FogVolumetricMediaCoeffsCollectionSetting>
                    mMediaCoeffSettings;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::
                                    FogVolumetricHenyeyGreensteinGCollectionSetting>
                    mHenyeyGreensteinGSettings;
                // NOLINTEND

            public:
                // member functions
                // NOLINTBEGIN
#if defined(LL_PLAT_A)
                MCNAPI ~FogVolumetricCollectionSetting();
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

            struct FogWaterDistanceSetting
            : public ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogTransitionSetting>
                    mTransitionFog;
                // NOLINTEND
            };

            struct FogDistanceCollectionSetting {
            public:
                // member variables
                // NOLINTBEGIN
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting> mAir;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting>
                    mWeather;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogWaterDistanceSetting>
                    mWater;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting> mLava;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting>
                    mLavaResistance;
                ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceSetting>
                    mPowderedSnow;
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDescription mDescription;
            ::std::optional<::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogDistanceCollectionSetting>
                mFogDistances;
            ::std::optional<
                ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings::FogVolumetricCollectionSetting>
                mFogVolumetrics;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI ~FogSettings();
#endif
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            FogSettings() = default;
            // NOLINTEND

        public:
            // destructor thunk
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI void $destructor();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                                mFormatVersion;
        ::FogDefinitionCerealParser::FogParametersSrcV0::FogSettings mFogSettings;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI FogParametersSrcV0(::FogDefinitionCerealParser::FogParametersSrcV0 const&);

        MCNAPI ~FogParametersSrcV0();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        FogParametersSrcV0& operator=(FogParametersSrcV0 const&);
#endif
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::SemVersionConstant const& VERSION();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::FogDefinitionCerealParser::FogParametersSrcV0 const&);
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

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void bindParameters(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string_view const& PAYLOAD_KEY();
#endif
    // NOLINTEND
};
