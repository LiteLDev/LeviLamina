#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#endif
#include "mc/server/commands/CommandPosition.h"
#include "mc/server/commands/CommandSelectionOrder.h"
#include "mc/server/commands/CommandSelectionType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class CommandIntegerRange;
#endif
class CommandOrigin;
#if defined(LL_PLAT_A)
class CommandRationalRange;
#endif
class HashedString;
struct ActorDefinitionIdentifier;
#if defined(LL_PLAT_A)
struct HasPermissionFilter;
#endif
template <typename T0> struct InvertableFilter;
// clang-format on

class CommandSelectorBase {
public:
    // CommandSelectorBase inner types define
    using FilterFunc = ::std::function<bool(::CommandOrigin const&, ::Actor const&)>;

public:
    // member variables
    // NOLINTBEGIN
    int                                                                          mVersion;
    ::CommandSelectionType                                                       mType;
    ::CommandSelectionOrder                                                      mOrder;
    ::std::vector<::InvertableFilter<::std::string>>                             mNameFilters;
    ::std::vector<::InvertableFilter<::ActorDefinitionIdentifier>>               mTypeFilters;
    ::std::vector<::InvertableFilter<::HashedString>>                            mFamilyFilters;
    ::std::vector<::InvertableFilter<::std::string>>                             mTagFilters;
    ::std::vector<::std::function<bool(::CommandOrigin const&, ::Actor const&)>> mFilterChain;
    ::CommandPosition                                                            mPosition;
    ::Vec3                                                                       mBoxDeltas;
    float                                                                        mRadiusMinSqr;
    float                                                                        mRadiusMaxSqr;
    uint64                                                                       mCount;
    bool                                                                         mIncludeDeadPlayers;
    bool                                                                         mIsPositionBound;
    bool                                                                         mDistanceFiltered;
    bool                                                                         mPositionFiltered;
    bool                                                                         mCountFiltered;
    bool                                                                         mHaveDeltas;
    bool                                                                         mForcePlayer;
    bool                                                                         mExcludeAgents;
    bool                                                                         mIsExplicitIdSelector;
    bool                                                                         mForceDimensionFiltering;
    bool                                                                         mIsCodeBuilderEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CommandSelectorBase();

#if defined(LL_PLAT_A)
    MCNAPI void addFamilyFilter(::InvertableFilter<::std::string> const& filter);
#endif

    MCNAPI void addFilter(::std::function<bool(::CommandOrigin const&, ::Actor const&)> filter);

#if defined(LL_PLAT_A)
    MCNAPI void addGameModeFilter(::InvertableFilter<::GameType> const& filter);

    MCNAPI void addHasItemFilter(
        ::std::string const&                       itemName,
        ::std::optional<int> const                 auxValue,
        ::CommandIntegerRange const&               quantity,
        ::SharedTypes::Legacy::EquipmentSlot const equipmentSlot,
        ::CommandIntegerRange const&               slot
    );

    MCNAPI void addHasPermissionFilters(::std::vector<::HasPermissionFilter> const& filters);

    MCNAPI void addHasPropertyFilter(
        ::HashedString const&                                                               propertyName,
        bool const                                                                          inverted,
        ::std::optional<::std::variant<::CommandRationalRange, bool, ::std::string>> const& optionalValue
    );

    MCNAPI void addLevelFilter(::std::pair<int, int> const& level);

    MCNAPI void addNameFilter(::InvertableFilter<::std::string> const& filter);

    MCNAPI void addScoreFilter(
        ::std::string const&                                              objName,
        ::CommandIntegerRange const&                                      range,
        ::std::function<int(bool&, ::std::string const&, ::Actor const&)> callback
    );

    MCNAPI void addTagFilter(::InvertableFilter<::std::string> const& filter);

    MCNAPI void addTypeFilter(::InvertableFilter<::std::string> const& filter);

    MCNAPI void addXRotationFilter(::std::pair<float, float> const& xRotation);

    MCNAPI void addYRotationFilter(::std::pair<float, float> const& yRotation);
#endif

    MCNAPI bool compile(::CommandOrigin const& origin, ::std::string& error);

    MCNAPI bool filter(::CommandOrigin const& origin, ::Actor& actor) const;

    MCNAPI ::std::string getName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::CommandSelectionOrder getOrder() const;

    MCNAPI uint64 getResultCount() const;

    MCNAPI bool hasName() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isExpansionAllowed(::CommandOrigin const& origin) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isExplicitIdSelector() const;
#endif

    MCNAPI bool matchFamily(::Actor const& entity) const;

    MCNAPI bool matchName(::Actor const& entity) const;

    MCNAPI bool matchTag(::Actor const& entity) const;

    MCNAPI bool matchType(::Actor const& entity) const;

    MCNAPI ::std::shared_ptr<::std::vector<::Actor*>> newResults(::CommandOrigin const& origin) const;

#if defined(LL_PLAT_A)
    MCNAPI void setBox(::Vec3 const& deltas);

    MCNAPI void setExcludeAgents(bool excludeAgents);

    MCNAPI void setExplicitIdSelector(::std::string const& playerName);

    MCNAPI void setForceDimensionFiltering(bool forceDimensionFiltering);

    MCNAPI void setIncludeDeadPlayers(bool includeDead);

    MCNAPI void setIsCodeBuilderEnabled(bool isCodeBuilderEnabled);

    MCNAPI void setOrder(::CommandSelectionOrder order);

    MCNAPI void setPosition(::CommandPosition const& position);

    MCNAPI void setRadiusMax(float r);

    MCNAPI void setRadiusMin(float rm);

    MCNAPI void setResultCount(uint64 count, bool setWithSelector);

    MCNAPI void setType(::CommandSelectionType type);

    MCNAPI void setVersion(int version);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CommandSelectorBase(bool);

    CommandSelectorBase(::CommandSelectorBase const&) = default;

    CommandSelectorBase(::CommandSelectorBase&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandSelectorBase& operator=(CommandSelectorBase const&);
    CommandSelectorBase();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::Vec3 const getFeetPos(int version, ::Actor const& entity);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 const getFeetPos(int const version, ::Actor const& entity);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
