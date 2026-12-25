#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/script_core/quickjs/NativeObjectOwnership.h"
#endif
#include "mc/deps/script_core/quickjs/bindings/ArrayProperty.h"
#include "mc/deps/script_core/quickjs/bindings/PrintLogType.h"
#include "mc/external/quickjs/JSTypedArrayEnum.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class LifetimeRegistry; }
namespace Scripting { class ResultAny; }
namespace Scripting { class StrongObjectHandle; }
namespace Scripting { struct BaseError; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { struct ObjectFactory; }
namespace Scripting { struct ObjectHandle; }
namespace Scripting::QuickJS { class ContextUserData; }
namespace Scripting::QuickJS { class RegisteredClass; }
namespace Scripting::QuickJS { class RegisteredEnum; }
namespace Scripting::QuickJS { class RegisteredError; }
namespace Scripting::QuickJS { class RegisteredInterface; }
namespace Scripting::QuickJS { class RuntimeUserData; }
namespace Scripting::QuickJS { struct ArgConversionResult; }
namespace Scripting::QuickJS { struct ArrayProxy; }
namespace Scripting::QuickJS { struct PropertyGetSet; }
namespace Scripting::Reflection { class IFunction; }
struct JSContext;
struct JSRuntime;
struct JSValue;
// clang-format on

namespace Scripting::QuickJS {

// functions
// NOLINTBEGIN
MCNAPI ::Scripting::QuickJS::ArrayProxy CreateArrayProxy(::JSContext* ctx);

#if !defined(LL_PLAT_A)
MCNAPI ::std::variant<uint64, ::Scripting::QuickJS::ArrayProperty, ::JSValue>
ProxyArrayGetIndexFromProp(::JSContext* ctx, ::JSValue property, ::JSValue target);

MCNAPI ::JSValue ProxyArrayGetProperty(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv);

MCNAPI ::std::variant<::entt::meta_any, ::JSValue>
ProxyArrayGetSequenceContainerAny(::JSContext* ctx, ::JSValue thisVal);

MCNAPI ::JSValue ProxyArrayHasProperty(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv);

MCNAPI ::JSValue ProxyArraySetProperty(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv);

MCNAPI ::entt::meta_any fetchArrayProperty(
    ::entt::basic_registry<::Scripting::ObjectHandleValue>& registry,
    ::Scripting::ObjectHandleValue                          handle
);
#endif

MCNAPI ::std::string GetClassNameFromJSValue(::JSContext* ctx, ::JSValue target);

MCNAPI ::Scripting::QuickJS::RuntimeUserData* GetRuntimeUserDataFromContext(::JSContext* ctx);

MCNAPI void InitializeBakedProperties(
    ::JSContext*                                 ctx,
    ::JSValue                                    obj,
    ::Scripting::ObjectHandle                    objectHandle,
    ::Scripting::QuickJS::ContextUserData*       contextData,
    ::Scripting::QuickJS::RegisteredClass const* registeredClass
);

MCNAPI ::std::string JSAtomCStringToString(::JSContext* ctx, uint jsAtom);

MCNAPI ::std::string JSValueCStringToString(::JSContext* ctx, ::JSValue jsValue);

#if !defined(LL_PLAT_A)
MCNAPI void GenericFinalizer(::JSRuntime* jsRuntime, ::JSValue jsValue);
#endif

MCNAPI ::JSValue
GenericReflectionCtorCaller(::JSContext* ctx, ::JSValue newTarget, int argc, ::JSValue* argv, int jsClassIdMagic);

MCNAPI ::JSValue NativeAnyToJSProtoClass(
    ::JSContext*                                 ctx,
    ::JSValue                                    newTarget,
    ::entt::meta_any&                            any,
    ::Scripting::QuickJS::RegisteredClass const& registeredClass,
    ::Scripting::QuickJS::ContextUserData&       contextData
);

MCNAPI ::JSValue NativeAnyToJSProtoError(
    ::JSContext*                                 ctx,
    ::JSValue                                    newTarget,
    ::entt::meta_any&                            any,
    ::Scripting::QuickJS::RegisteredError const& registeredError,
    ::Scripting::QuickJS::ContextUserData&       contextData
);

#if !defined(LL_PLAT_A)
MCNAPI ::JSValue CallNativeFunc(
    ::JSContext*                           ctx,
    ::Scripting::QuickJS::ContextUserData* contextData,
    ::entt::meta_handle                    objectInstance,
    int                                    argc,
    ::JSValue*                             argv,
    int,
    ::JSValue* funcDataVal
);
#endif

MCNAPI ::JSValue
GenericFreeFunctionCaller(::JSContext* ctx, ::JSValue, int argc, ::JSValue* argv, int magic, ::JSValue* funcDataVal);

MCNAPI ::JSValue GenericObjectFunctionCaller(
    ::JSContext* ctx,
    ::JSValue    thisVal,
    int          argc,
    ::JSValue*   argv,
    int          magic,
    ::JSValue*   funcDataVal
);

#if !defined(LL_PLAT_A)
MCNAPI ::JSValue
HandlePrint(::Scripting::QuickJS::PrintLogType printLogType, ::JSContext* ctx, int argc, ::JSValue* argv);
#endif

MCNAPI ::JSValue PrintError(::JSContext* ctx, ::JSValue, int argc, ::JSValue* argv);

MCNAPI ::JSValue PrintInfo(::JSContext* ctx, ::JSValue, int argc, ::JSValue* argv);

MCNAPI ::JSValue PrintWarn(::JSContext* ctx, ::JSValue, int argc, ::JSValue* argv);

MCNAPI ::JSValue
GenericReflectionPropertyGetter(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue*, int, ::JSValue* funcDataVal);

MCNAPI ::JSValue
GenericReflectionPropertySetter(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv, int, ::JSValue* funcDataVal);

#if !defined(LL_PLAT_A)
MCNAPI ::entt::meta_any
fetchProperty(::entt::basic_registry<::Scripting::ObjectHandleValue>& registry, ::Scripting::ObjectHandleValue handle);

MCNAPI ::Scripting::ResultAny validateValue(
    ::entt::meta_any const*                     any,
    ::Scripting::QuickJS::PropertyGetSet const& propGetSet,
    ::Scripting::QuickJS::ContextUserData*      contextData,
    ::Scripting::ObjectHandle&                  objectHandle
);

MCNAPI ::Scripting::ResultAny validateVectorValue(
    ::entt::meta_any const*                     any,
    ::Scripting::QuickJS::PropertyGetSet const& propGetSet,
    ::Scripting::QuickJS::ContextUserData*      contextData,
    ::Scripting::ObjectHandle&                  objectHandle
);
#endif

MCNAPI ::JSValue ConvertJSValueArgsToNativeAnys(
    ::JSContext*                        ctx,
    ::Scripting::Reflection::IFunction* funcPtr,
    uint                                jsArgCount,
    ::JSValue*                          jsArgs,
    ::std::array<::entt::meta_any, 16>& outArgsAsAnys
);

MCNAPI ::JSValue CopyJSValueArrayToNativeSequenceContainer(
    ::JSContext*                     ctx,
    ::JSValue                        jsArray,
    ::entt::meta_sequence_container& view,
    ::entt::meta_type const&
);

MCNAPI ::JSValue CopyJSValueObjectToNativeAssociativeContainer(
    ::JSContext*                        ctx,
    ::JSValue                           jsValue,
    ::entt::meta_associative_container& view,
    ::entt::meta_type const&
);

#if !defined(LL_PLAT_A)
MCNAPI void FillNativeErrorInfoFromJS(
    ::JSContext*                           ctx,
    ::Scripting::QuickJS::ContextUserData* contextData,
    ::Scripting::BaseError&                nativeError,
    ::JSValue                              jsError
);

MCNAPI bool IsHandleConvertibleTo(::entt::meta_any const& handleValue, ::entt::meta_type const& expectedType);
#endif

MCNAPI ::entt::meta_any JSValueToBaseError(::JSContext* ctx, ::JSValue jsValue);

MCNAPI ::std::variant<::entt::meta_any, ::JSValue>
JSValueToNativeAny(::JSContext* ctx, ::JSValue jsValue, ::entt::meta_type const& type);

MCNAPI ::std::variant<::entt::meta_any, ::JSValue> JSValueToNativeInterface(
    ::JSContext*                           ctx,
    ::JSValue                              jsValue,
    ::Scripting::QuickJS::ContextUserData* contextData,
    ::entt::meta_type const&               type,
    ::Scripting::InterfaceBinding const&   interfaceBinding
);

MCNAPI ::Scripting::QuickJS::ArgConversionResult
NativeAnyToJSValue(::JSContext* ctx, ::entt::meta_any& any, bool addRef, bool allowCopy);

MCNAPI ::Scripting::QuickJS::ArgConversionResult
NativeEnumToJSValue(::JSContext* ctx, ::entt::meta_any& any, bool addRef, bool allowCopy);

MCNAPI ::JSValue NativeErrorToJSValue(::JSContext* ctx, ::entt::meta_any& any);

#if !defined(LL_PLAT_A)
MCNAPI ::JSValue NativeErrorToJSValueInternal(
    ::JSContext*                   ctx,
    ::entt::meta_any&              any,
    uint                           jsClassId,
    ::Scripting::LifetimeRegistry& registry
);
#endif

MCNAPI ::Scripting::QuickJS::ArgConversionResult NativeInterfaceToJSValue(
    ::JSContext*                                     ctx,
    ::entt::meta_any&                                any,
    ::Scripting::QuickJS::RegisteredInterface const& registeredInterface,
    bool                                             addRef,
    bool                                             allowCopy
);

#if !defined(LL_PLAT_A)
MCNAPI ::JSValue NativeObjectHandleToJSValue(
    ::JSContext*              ctx,
    ::Scripting::ObjectHandle objectHandle,
    bool                      addRef,
    bool,
    ::Scripting::QuickJS::NativeObjectOwnership ownership
);
#endif

MCNAPI ::Scripting::QuickJS::ArgConversionResult NativeRegisteredEnumToJSValue(
    ::JSContext*                                ctx,
    ::entt::meta_any&                           any,
    ::Scripting::QuickJS::RegisteredEnum const& registeredEnum
);

MCNAPI ::JSValue ThrowEngineErrorToJS(::JSContext* ctx, ::std::string const& msg);

MCNAPI ::JSValue
ThrowJSTypeErrorWithContext(::JSContext* ctx, ::Scripting::QuickJS::ContextUserData& contextData, char const* fmt, ...);

MCNAPI ::JSTypedArrayEnum ToJSTypedArrayEnum(::entt::meta_type const& type);

#if !defined(LL_PLAT_A)
MCNAPI ::entt::meta_any fetchFromAnyCopy(
    ::entt::basic_registry<::Scripting::ObjectHandleValue>& registry,
    ::Scripting::ObjectHandleValue                          handle
);

MCNAPI ::JSValue ConstantGetter(::JSContext* ctx, ::JSValue, int, ::JSValue*, int, ::JSValue* funcDataVal);
#endif

MCNAPI ::std::optional<::Scripting::StrongObjectHandle> getHandleFromObjectFactory(
    ::JSContext*                           ctx,
    ::Scripting::QuickJS::ContextUserData& contextData,
    ::Scripting::ObjectFactory const&      objectFactory
);

#if defined(LL_PLAT_A)
MCNAPI ::std::variant<uint64, ::Scripting::QuickJS::ArrayProperty, ::JSValue>
ProxyArrayGetIndexFromProp(::JSContext* ctx, ::JSValue property, ::JSValue target);

MCNAPI ::JSValue ProxyArrayGetProperty(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv);

MCNAPI ::std::variant<::entt::meta_any, ::JSValue>
ProxyArrayGetSequenceContainerAny(::JSContext* ctx, ::JSValue thisVal);

MCNAPI ::JSValue ProxyArrayHasProperty(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv);

MCNAPI ::JSValue ProxyArraySetProperty(::JSContext* ctx, ::JSValue thisVal, int, ::JSValue* argv);

MCNAPI ::entt::meta_any fetchArrayProperty(
    ::entt::basic_registry<::Scripting::ObjectHandleValue>& registry,
    ::Scripting::ObjectHandleValue                          handle
);

MCNAPI ::Scripting::ObjectHandle GetNativeObjectHandleFromJSValue(::JSValue jsValue);

MCNAPI void GenericFinalizer(::JSRuntime* jsRuntime, ::JSValue jsValue);

MCNAPI ::JSValue
HandlePrint(::Scripting::QuickJS::PrintLogType printLogType, ::JSContext* ctx, int argc, ::JSValue* argv);

MCNAPI ::entt::meta_any
fetchProperty(::entt::basic_registry<::Scripting::ObjectHandleValue>& registry, ::Scripting::ObjectHandleValue handle);

MCNAPI ::Scripting::ResultAny validateValue(
    ::entt::meta_any const*                     any,
    ::Scripting::QuickJS::PropertyGetSet const& propGetSet,
    ::Scripting::QuickJS::ContextUserData*      contextData,
    ::Scripting::ObjectHandle&                  objectHandle
);

MCNAPI ::Scripting::ResultAny validateVectorValue(
    ::entt::meta_any const*                     any,
    ::Scripting::QuickJS::PropertyGetSet const& propGetSet,
    ::Scripting::QuickJS::ContextUserData*      contextData,
    ::Scripting::ObjectHandle&                  objectHandle
);

MCNAPI void FillNativeErrorInfoFromJS(
    ::JSContext*                           ctx,
    ::Scripting::QuickJS::ContextUserData* contextData,
    ::Scripting::BaseError&                nativeError,
    ::JSValue                              jsError
);

MCNAPI bool IsHandleConvertibleTo(::entt::meta_any const& handleValue, ::entt::meta_type const& expectedType);

MCNAPI ::JSValue NativeErrorToJSValueInternal(
    ::JSContext* ctx,
    ::Scripting::QuickJS::ContextUserData&,
    ::entt::meta_any&              any,
    uint                           jsClassId,
    ::Scripting::LifetimeRegistry& registry
);

MCNAPI ::entt::meta_any fetchFromAnyCopy(
    ::entt::basic_registry<::Scripting::ObjectHandleValue>& registry,
    ::Scripting::ObjectHandleValue                          handle
);

MCNAPI ::JSValue ConstantGetter(::JSContext* ctx, ::JSValue, int, ::JSValue*, int, ::JSValue* funcDataVal);

MCNAPI ::entt::meta_any ExceptionWriter(::JSContext* ctx);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const* [6]> PARSE_CONTEXT_ERROR_STR();
#endif
// NOLINTEND

} // namespace Scripting::QuickJS
