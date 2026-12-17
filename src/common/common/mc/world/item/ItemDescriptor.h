#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/molang/MolangVersion.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class Block;
class BlockType;
class CompoundTag;
class Item;
class ItemInstance;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class ReadOnlyBinaryStream;
namespace Json { class Value; }
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace cereal { struct ReflectionCtx; }
struct ItemTag;
// clang-format on

class ItemDescriptor {
public:
    // ItemDescriptor inner types declare
    // clang-format off
    struct BaseDescriptor;
    struct ItemEntry;
    // clang-format on

    // ItemDescriptor inner types define
    enum class InternalType : uchar {
        Invalid      = 0,
        Default      = 1,
        Molang       = 2,
        ItemTag      = 3,
        Deferred     = 4,
        ComplexAlias = 5,
    };

    struct BaseDescriptor {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::unique_ptr<::ItemDescriptor::BaseDescriptor> clone() const = 0;

        virtual bool sameItems(::ItemDescriptor::BaseDescriptor const& otherDescriptor, bool compareAux) const;

        virtual bool sameItem(::ItemDescriptor::ItemEntry const& otherItem, bool compareAux) const = 0;

        virtual ::std::string getFullName() const;

        virtual ::std::string toString() const;

        virtual ::std::string getNameAndAux() const;

        virtual ::ItemDescriptor::ItemEntry getItem() const;

        virtual bool forEachItemUntil(::brstd::function_ref<bool(::Item const&, short)> func) const;

        virtual ::std::map<::std::string, ::std::string> toMap() const = 0;

        virtual ::std::optional<::CompoundTag> save() const = 0;

        virtual void serialize(::Json::Value& val) const;

        virtual void serialize(::BinaryStream& stream) const = 0;

        virtual ::ItemDescriptor::InternalType getType() const = 0;

        virtual bool isValid() const;

        virtual uint64 getHash() const = 0;

        virtual bool shouldResolve() const;

        virtual ::std::unique_ptr<::ItemDescriptor::BaseDescriptor> resolve() const;

#if !defined(LL_PLAT_A)
        virtual ~BaseDescriptor() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~BaseDescriptor();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI bool $sameItems(::ItemDescriptor::BaseDescriptor const& otherDescriptor, bool compareAux) const;

        MCNAPI ::std::string $toString() const;

        MCNAPI ::std::string $getNameAndAux() const;

        MCNAPI ::ItemDescriptor::ItemEntry $getItem() const;

        MCNAPI bool $forEachItemUntil(::brstd::function_ref<bool(::Item const&, short)> func) const;

        MCNAPI void $serialize(::Json::Value& val) const;

        MCNAPI bool $isValid() const;

        MCNAPI bool $shouldResolve() const;

        MCNAPI ::std::unique_ptr<::ItemDescriptor::BaseDescriptor> $resolve() const;
        // NOLINTEND
    };

    struct ItemEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Item const* mItem;
        short         mAuxValue;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ItemEntry(::Item const*, short);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ItemEntry();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ItemDescriptor::BaseDescriptor> mImpl;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemDescriptor();

    virtual void serialize(::Json::Value& val) const;

    virtual void serialize(::BinaryStream& stream) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemDescriptor();
#endif

    MCNAPI explicit ItemDescriptor(::Block const& block);

    MCNAPI explicit ItemDescriptor(::BlockType const& block);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemDescriptor(::Item const& item, int auxValue);

#if defined(LL_PLAT_A)
    MCNAPI ItemDescriptor(::ItemDescriptor const& rhs);

    MCNAPI ItemDescriptor(::ItemDescriptor&& rhs);
#endif

    MCNAPI ItemDescriptor(::Json::Value const& val, ::MolangVersion molangVersion);

    MCNAPI explicit ItemDescriptor(::ReadOnlyBinaryStream& stream);

#if defined(LL_PLAT_A)
    MCNAPI ItemDescriptor(::std::string const& tagExpression, ::MolangVersion const molangVersion);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ItemDescriptor(::std::string_view fullName, int itemAux);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemDescriptor(::std::string_view const fullName, int itemAux);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ItemDescriptor(::ItemTag const& itemTag);

#if defined(LL_PLAT_A)
    MCNAPI explicit ItemDescriptor(::SharedTypes::Legacy::ItemDescriptor const& desc);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool forEachItemUntil(::brstd::function_ref<bool(::Item const&, short)> func) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short getAuxValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* getBlock() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockType const* getBlockType() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getFullName() const;

    MCNAPI uint64 getHash() const;

    MCNAPI short getId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getIdAux() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item const* getItem() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getNameAndAux() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getRawNameId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSerializedNameAndAux(bool removeInvalidAux) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isDefinedAsItemName() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isNull() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isValid(bool shouldResolve) const;

    MCNAPI operator ::ItemInstance() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::ItemDescriptor const& rhs) const;

    MCNAPI void operator=(::ItemDescriptor const& rhs);

    MCNAPI void operator=(::ItemDescriptor&& rhs);

    MCNAPI bool operator==(::ItemDescriptor const& rhs) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool sameItem(::ItemDescriptor const& otherItemDescriptor, bool compareAux) const;

#if defined(LL_PLAT_A)
    MCNAPI bool sameItem(::ItemStack const& item, bool compareAux) const;

    MCNAPI ::std::optional<::CompoundTag> save() const;

    MCNAPI ::std::string toString() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemDescriptor() = default;

    ItemDescriptor(::ItemDescriptor const& rhs) = default;

    ItemDescriptor(::ItemDescriptor&& rhs) = default;

    ItemDescriptor(::std::string const& tagExpression, ::MolangVersion const molangVersion);
#endif

    ItemDescriptor(int, int);

#if !defined(LL_PLAT_A)
    explicit ItemDescriptor(::SharedTypes::Legacy::ItemDescriptor const& desc);

    void operator=(::ItemDescriptor const& rhs);

    void operator=(::ItemDescriptor&& rhs);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void fromSharedTypes(::ItemDescriptor& instance, ::SharedTypes::Legacy::ItemDescriptor const& desc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::optional<::ItemDescriptor> fromTag(::CompoundTag const* tag);

#if defined(LL_PLAT_A)
    MCNAPI static ::SharedTypes::Legacy::ItemDescriptor toSharedTypes(::ItemDescriptor const& id);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::Block const& block);

    MCNAPI void* $constructor(::BlockType const& block);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Item const& item, int auxValue);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemDescriptor const& rhs);

    MCNAPI void* $constructor(::ItemDescriptor&& rhs);
#endif

    MCNAPI void* $constructor(::Json::Value const& val, ::MolangVersion molangVersion);

    MCNAPI void* $constructor(::ReadOnlyBinaryStream& stream);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& tagExpression, ::MolangVersion const molangVersion);
#endif

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::std::string_view fullName, int itemAux);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view const fullName, int itemAux);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemTag const& itemTag);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Legacy::ItemDescriptor const& desc);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $serialize(::Json::Value& val) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $serialize(::BinaryStream& stream) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
