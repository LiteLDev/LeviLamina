#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/molang/MolangVersion.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
class BlockDescriptor;
class DefinitionTrigger;
#if defined(LL_PLAT_A)
class FilterGroup;
#endif
#if !defined(LL_PLAT_S)
class HashedString;
#endif
class ItemDescriptor;
class MobEffectInstance;
class Vec3;
namespace Json { class Value; }
#if !defined(LL_PLAT_S)
namespace mce { class Color; }
#endif
struct ActorDefinitionIdentifier;
struct EffectDuration;
struct FloatRange;
template <typename T0> class WeightedChoices;
// clang-format on

class Parser {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void parse(::Json::Value const& val, bool& variable, char const* jsonName, bool defaultValue);

    MCNAPI static bool parse(::Json::Value const& val, ::ActorDefinitionTrigger& definitionTrigger, bool acceptString);

#if defined(LL_PLAT_A)
    MCNAPI static bool parse(::Json::Value const& val, ::ActorDefinitionTrigger& trigger, char const* jsonName);
#endif

    MCNAPI static bool parse(::Json::Value const& val, ::DefinitionTrigger& definitionTrigger, bool acceptString);

#if defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, ::FilterGroup& variable, char const* jsonName, char const*);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void
    parse(::Json::Value const& val, ::HashedString& variable, char const* jsonName, char const* defaultValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, ::Json::Value& variable, char const* jsonName);
#endif

    MCNAPI static void parse(::Json::Value const& val, ::MobEffectInstance& variable, char const* jsonName);

    MCNAPI static void
    parse(::Json::Value const& val, ::Vec3& variable, char const* jsonName, ::Vec3 const& defaultValue);

    MCNAPI static void
    parse(::Json::Value const& val, ::WeightedChoices<::ActorDefinitionTrigger>& variable, char const* jsonName);

#if !defined(LL_PLAT_S)
    MCNAPI static void
    parse(::Json::Value const& val, ::mce::Color& variable, char const* jsonName, ::mce::Color const& defaultValue);
#endif

    MCNAPI static void
    parse(::Json::Value const& val, ::std::string& variable, char const* jsonName, char const* defaultValue);

    MCNAPI static bool parse(::Json::Value const& val, ::std::vector<::ActorDefinitionTrigger>& triggers);

    MCNAPI static bool
    parse(::Json::Value const& val, ::std::vector<::ActorDefinitionTrigger>& triggers, char const* jsonName);

#if defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, ::std::vector<::std::string>& variable, char const* jsonName);
#endif

    MCNAPI static void parse(
        ::Json::Value const&                                   val,
        ::std::vector<::SharedTypes::Legacy::LevelSoundEvent>& variable,
        char const*                                            jsonName,
        char const*                                            defaultValue
    );

    MCNAPI static void parse(
        ::Json::Value const&                        val,
        ::std::vector<::ActorDefinitionIdentifier>& variable,
        char const*                                 jsonName,
        char const*                                 defaultValue
    );

#if defined(LL_PLAT_A)
    MCNAPI static void
    parse(::Json::Value const& val, ::MolangVersion molangVersion, ::BlockDescriptor& blockDescriptor);

    MCNAPI static bool parse(::Json::Value const& val, ::MolangVersion molangVersion, ::ItemDescriptor& itemDescriptor);

    MCNAPI static void
    parse(::Json::Value const& val, ::MolangVersion molangVersion, ::std::vector<::BlockDescriptor>& blockDescriptors);

    MCNAPI static void parse(
        ::Json::Value const&              val,
        ::MolangVersion                   molangVersion,
        ::std::vector<::BlockDescriptor>& variable,
        char const*                       jsonName
    );
#endif

    MCNAPI static bool
    parse(::Json::Value const& val, ::MolangVersion molangVersion, ::std::vector<::ItemDescriptor>& itemDescriptors);

    MCNAPI static void
    parse(::Json::Value const& val, ::ParticleType& variable, char const* jsonName, char const* defaultValue);

    MCNAPI static void parse(
        ::Json::Value const&               val,
        ::SharedTypes::Legacy::Difficulty& variable,
        char const*                        jsonName,
        char const*                        defaultValue
    );

    MCNAPI static bool parse(
        ::Json::Value const&                  val,
        ::SharedTypes::Legacy::FilterSubject& target,
        char const*                           jsonName,
        char const*                           defaultValue
    );

#if defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, float& variable, char const* jsonName, float defaultValue);

    MCNAPI static void parse(::Json::Value const& val, int& variable, char const* jsonName, int defaultValue);
#endif

    MCNAPI static void parse(
        ::Json::Value const&         val,
        ::ActorDefinitionIdentifier& variable,
        char const*                  jsonName,
        char const*                  defaultValue
    );

    MCNAPI static bool
    parse(::Json::Value const& val, ::EffectDuration& variable, char const* jsonName, bool convertToTicks);

#if defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, ::FloatRange& variable, char const* jsonName);

    MCNAPI static void parse(::Json::Value const& val, uint& variable, char const* jsonName, uint defaultValue);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, uchar& face, uchar defaultValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void parse(::Json::Value const& val, uchar& face, uchar const defaultValue);

    MCNAPI static void serialize(::ActorDefinitionTrigger const& trigger, ::Json::Value& val, char const* jsonName);
#endif

    MCNAPI static void
    serialize(::std::vector<::ActorDefinitionTrigger> const& variable, ::Json::Value& val, char const* jsonName);

    MCNAPI static void
    serialize(::std::vector<::BlockDescriptor> const& variable, ::Json::Value& val, char const* jsonName);

    MCNAPI static void
    serialize(::std::vector<::MobEffectInstance> const& variable, ::Json::Value& val, char const* jsonName);

    MCNAPI static void serialize(::ActorType const& variable, ::Json::Value& val, char const* jsonName);

    MCNAPI static void serialize(::ParticleType const& variable, ::Json::Value& val, char const* jsonName);

    MCNAPI static void
    serialize(::SharedTypes::Legacy::FilterSubject const& variable, ::Json::Value& val, char const* jsonName);

#if defined(LL_PLAT_A)
    MCNAPI static void serialize(::ActorDefinitionIdentifier const& variable, ::Json::Value& val, char const* jsonName);

    MCNAPI static void serialize(::EffectDuration const& variable, ::Json::Value& val, char const* jsonName);
#endif

    MCNAPI static void serialize(::FloatRange const& variable, ::Json::Value& val, char const* jsonName);
    // NOLINTEND
};
