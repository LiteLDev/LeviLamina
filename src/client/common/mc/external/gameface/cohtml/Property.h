#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace cohtml { class Binder; }
namespace cohtml { struct ArrayInfo; }
namespace cohtml { struct MapInfo; }
namespace cohtml { struct ObjectInfo; }
namespace cohtml { struct PairInfo; }
namespace renoir { struct Color; }
#endif
// clang-format on

namespace cohtml {

class Property {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ::ll::UntypedStorage<8, 8> mUnk919aac;
    ::ll::UntypedStorage<1, 1> mUnk32de4a;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~Property();

    virtual void* Bind(::cohtml::Binder* binder, void* object) const = 0;

    virtual void* BindValue(::cohtml::Binder* binder, void* object) const = 0;

    virtual void* Read(::cohtml::Binder* binder, void* object) const = 0;

    virtual void* ReadValue(::cohtml::Binder* binder, void* object) const = 0;

    virtual ::cohtml::Property* Clone() const = 0;

    virtual bool ToBoolean(void* object, bool* boolean) const = 0;

    virtual bool ToNumber(void* object, float* number) const = 0;

    virtual bool ToNumber(void* object, double* number) const;

    virtual bool ToString(void* object, char* buffer, uint64* length) const = 0;

    virtual bool ToColor(void* object, ::renoir::Color* color) const = 0;

    virtual bool ToTransformMatrix2D(void* object, float* matrix) const = 0;

    virtual bool ToArray(::cohtml::Binder* binder, void* object, ::cohtml::ArrayInfo* arrayInfo) const = 0;

    virtual bool ToPair(::cohtml::Binder* binder, void* object, ::cohtml::PairInfo* pairInfo) const = 0;

    virtual bool ToMap(::cohtml::Binder* binder, void* object, ::cohtml::MapInfo* mapInfo) const = 0;

    virtual bool ToObject(::cohtml::Binder* binder, void* object, ::cohtml::ObjectInfo* objInfo) const = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Property(char const*, bool);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Property& operator=(Property const&);
    Property();
    Property(Property const&);
#endif

#if defined(LL_PLAT_A)
    Property();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI bool $ToNumber(void* object, double* number) const;
#endif
    // NOLINTEND
};

} // namespace cohtml
