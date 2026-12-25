#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class MinEngineVersion;
class NoSurfaceOreFeature;
namespace FeatureLoading { struct FeatureRootParseContext; }
namespace FeatureLoading { template <typename T0> struct ConcreteFeatureHolder; }
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonParseState; }
namespace SharedTypes::v1_21_120 { struct MeleeAttackBaseGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtEntityGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtPlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtTargetGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct LookAtTradingPlayerGoalDefinition; }
namespace cg { class TextureSetDefinition; }
template <auto T0> class AggregateFeature;
template <typename T0> struct BlockTriggerDescription;
// clang-format on

namespace JsonUtil {

template <typename T0, typename T1>
class JsonSchemaChildOptionBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<T0, T1>& parentParseState,
        ::std::string const&                name,
        ::Json::Value const&                node,
        uint                                index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(::JsonUtil::JsonParseState<T0, T1>& parentParseState) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);

    JsonSchemaChildOptionBase();

    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>& parentParseState,
        ::std::string const&                                      name,
        ::Json::Value const&                                      node,
        uint                                                      index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void
    invokeMissingInitializer(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>& parentParseState) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~JsonSchemaChildOptionBase() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~JsonSchemaChildOptionBase();
#endif

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>& parentParseState,
        ::std::string const&                                                            name,
        ::Json::Value const&                                                            node,
        uint                                                                            index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>& parentParseState,
        ::std::string const&                                                                        name,
        ::Json::Value const&                                                                        node,
        uint                                                                                        index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>,
    ::cg::TextureSetDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~JsonSchemaChildOptionBase() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~JsonSchemaChildOptionBase();
#endif

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>,
            ::cg::TextureSetDefinition>& parentParseState,
        ::std::string const&             name,
        ::Json::Value const&             node,
        uint                             index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::cg::TextureSetDefinition>,
            ::cg::TextureSetDefinition>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
    ::FeatureLoading::ConcreteFeatureHolder<::NoSurfaceOreFeature>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::NoSurfaceOreFeature>>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::FeatureLoading::FeatureRootParseContext>,
            ::FeatureLoading::ConcreteFeatureHolder<::NoSurfaceOreFeature>>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>,
    ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>,
            ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>,
            ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>,
    ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtEntityGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>,
    ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtPlayerGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>,
    ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtTargetGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>,
    ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase() = default;

    virtual bool canParse(::Json::Value const&) const = 0;

    virtual bool validate(::LogArea, ::Json::Value const&, ::MinEngineVersion const&, bool) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::
                JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>&,
        ::std::string const&,
        ::Json::Value const&,
        uint
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::
                JsonParseState<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>,
            ::SharedTypes::v1_26_0::LookAtTradingPlayerGoalDefinition>&
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
        bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
            bool>,
        bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                    bool>,
                bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                    bool>,
                bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                bool>,
            bool>,
        bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                        bool>,
                    bool>,
                bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                        bool>,
                    bool>,
                bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                    bool>,
                bool>,
            bool>,
        bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                        bool>,
                    bool>,
                bool>,
            bool>,
        bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                                bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::
                                    JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                                bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaChildOptionBase<
    ::JsonUtil::JsonParseState<
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>,
        bool>,
    bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5c15dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaChildOptionBase();

    virtual bool canParse(::Json::Value const& node) const = 0;

    virtual bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const = 0;

    virtual void parse(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::JsonParseState<
                                    ::JsonUtil::
                                        JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                                    bool>,
                                bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>&           parentParseState,
        ::std::string const& name,
        ::Json::Value const& node,
        uint                 index
    ) const = 0;

    virtual ::HashedString const& getTypeName() const = 0;

    virtual void invokeMissingInitializer(
        ::JsonUtil::JsonParseState<
            ::JsonUtil::JsonParseState<
                ::JsonUtil::JsonParseState<
                    ::JsonUtil::JsonParseState<
                        ::JsonUtil::JsonParseState<
                            ::JsonUtil::JsonParseState<
                                ::JsonUtil::JsonParseState<
                                    ::JsonUtil::
                                        JsonParseState<::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, bool>, bool>,
                                    bool>,
                                bool>,
                            bool>,
                        bool>,
                    bool>,
                bool>,
            bool>& parentParseState
    ) const = 0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaChildOptionBase& operator=(JsonSchemaChildOptionBase const&);
    JsonSchemaChildOptionBase();
    JsonSchemaChildOptionBase(JsonSchemaChildOptionBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace JsonUtil
