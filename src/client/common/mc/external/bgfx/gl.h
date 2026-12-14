#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/bgfx/TextureFormat.h"
#endif

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Init; }
namespace bgfx { struct RendererContextI; }
namespace bgfx::gl { struct Blend; }
namespace bgfx::gl { struct Extension; }
namespace bgfx::gl { struct PrimInfo; }
#if defined(LL_PLAT_C)
namespace bgfx::gl { struct RendererContextGL; }
namespace bgfx::gl { struct TextureFormatInfo; }
#endif
namespace bgfx::gl { struct VendorId; }
namespace bx { struct WriterI; }
#if defined(LL_PLAT_C)
struct HDC__;
struct HGLRC__;
#endif
// clang-format on

namespace bgfx::gl {

// functions
// NOLINTBEGIN
MCNAPI void debugProcCb(uint _source, uint _type, uint _id, uint _severity, int, char const* _message, void const*);

#if defined(LL_PLAT_C)
MCNAPI void stubDebugMessageInsert(uint, uint, uint, uint, int, char const*);

MCNAPI void stubInsertEventMarker(int, char const*);

MCNAPI void stubInvalidateFramebuffer(uint, int, uint const*);

MCNAPI void stubObjectLabel(uint, uint, int, char const*);

MCNAPI void stubPolygonMode(uint, uint);

MCNAPI void stubVertexAttribDivisor(uint, uint);

MCNAPI ::HGLRC__* createContext(::HDC__* _hdc);
#endif

MCNAPI void dumpExtensions(char const* _extensions);

#if defined(LL_PLAT_C)
MCNAPI uint initTestTexture(::bgfx::TextureFormat::Enum _format, bool _srgb, bool _mipmaps, bool _array, int _dim);
#endif

MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init);

MCNAPI void rendererDestroy();

#if defined(LL_PLAT_C)
MCNAPI void stubDrawArraysInstanced(uint _mode, int _first, int _count, int);

MCNAPI void stubDrawElementsInstanced(uint _mode, int _count, uint _type, void const* _indices, int);

MCNAPI void stubMultiDrawArraysIndirect(uint _mode, void const* _indirect, int _drawcount, int _stride);

MCNAPI void stubMultiDrawElementsIndirect(uint _mode, uint _type, void const* _indirect, int _drawcount, int _stride);
#endif

MCNAPI void updateExtension(char const* _name);

MCNAPI void writeStringf(::bx::WriterI* _writer, char const* _format, ...);

#if defined(LL_PLAT_A)
MCNAPI void strins(char* _str, char const* _insert);

MCNAPI void stubDebugMessageInsert(uint, uint, uint, uint, int, char const*);

MCNAPI void stubDrawArraysInstanced(uint _mode, int _first, int _count, int);

MCNAPI void stubDrawElementsInstanced(uint _mode, int _count, uint _type, void const* _indices, int);

MCNAPI void stubInsertEventMarker(int, char const*);

MCNAPI void stubInvalidateFramebuffer(uint, int, uint const*);

MCNAPI void stubMultiDrawArraysIndirect(uint _mode, void const* _indirect, int _drawcount, int _stride);

MCNAPI void stubMultiDrawElementsIndirect(uint _mode, uint _type, void const* _indirect, int _drawcount, int _stride);

MCNAPI void stubObjectLabel(uint, uint, int, char const*);

MCNAPI void stubPolygonMode(uint, uint);

MCNAPI void stubVertexAttribDivisor(uint, uint);

MCNAPI void writeString(::bx::WriterI* _writer, char const* _str);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glActiveTexture();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glAttachShader();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBeginQuery();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBindBuffer();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint)> glBindBufferBase();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int64, int64)> glBindBufferRange();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, char const*)> glBindFragDataLocation();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBindFramebuffer();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, uchar, int, uint, uint)> glBindImageTexture();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBindRenderbuffer();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBindSampler();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBindTexture();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glBindVertexArray();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(float, float, float, float)> glBlendColor();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glBlendEquation();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBlendEquationSeparate();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint)> glBlendEquationSeparatei();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBlendEquationi();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glBlendFunc();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, uint)> glBlendFuncSeparate();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, uint, uint)> glBlendFuncSeparatei();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint)> glBlendFunci();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, int, int, int, int, int, int, uint, uint)> glBlitFramebuffer();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int64, void const*, uint)> glBufferData();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int64, int64, void const*)> glBufferSubData();

MCNAPI ::std::add_lvalue_reference_t<uint (*)(uint)> glCheckFramebufferStatus();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glClear();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, float, int)> glClearBufferfi();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, float const*)> glClearBufferfv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int const*)> glClearBufferiv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint const*)> glClearBufferuiv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(float, float, float, float)> glClearColor();

MCNAPI ::std::add_lvalue_reference_t<void (*)(double)> glClearDepth();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int)> glClearStencil();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glClipControl();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uchar, uchar, uchar, uchar)> glColorMask();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glCompileShader();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int, int, int, void const*)>
glCompressedTexImage2D();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int, int, int, int, void const*)>
glCompressedTexImage3D();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, uint, int, void const*)>
glCompressedTexSubImage2D();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, int, int, uint, int, void const*)>
glCompressedTexSubImage3D();

MCNAPI ::std::add_lvalue_reference_t<
    void (*)(uint, uint, int, int, int, int, uint, uint, int, int, int, int, int, int, int)>
glCopyImageSubData();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, int, int)> glCopyTexSubImage2D();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint (*)()> glCreateProgram();

MCNAPI ::std::add_lvalue_reference_t<uint (*)(uint)> glCreateShader();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glCullFace();
#endif

MCNAPI ::std::add_lvalue_reference_t<
    void (*)(void (*)(uint, uint, uint, uint, int, char const*, void const*), void const*)> glDebugMessageCallback();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int, uint const*, uchar)> glDebugMessageControl();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, uint, int, char const*)> glDebugMessageInsert();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteBuffers();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteFramebuffers();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glDeleteProgram();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteQueries();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteRenderbuffers();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteSamplers();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glDeleteShader();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteTextures();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDeleteVertexArrays();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glDepthFunc();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uchar)> glDepthMask();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glDetachShader();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glDisable();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glDisableVertexAttribArray();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glDisablei();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint)> glDispatchCompute();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int64)> glDispatchComputeIndirect();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int)> glDrawArrays();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, void const*)> glDrawArraysIndirect();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int)> glDrawArraysInstanced();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glDrawBuffer();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint const*)> glDrawBuffers();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, void const*)> glDrawElements();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, void const*)> glDrawElementsIndirect();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, void const*, int)> glDrawElementsInstanced();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glEnable();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glEnableVertexAttribArray();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glEnablei();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glEndQuery();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)()> glFinish();

MCNAPI ::std::add_lvalue_reference_t<void (*)()> glFlush();

MCNAPI ::std::add_lvalue_reference_t<void (*)()> glFrameTerminatorGREMEDY();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, uint)> glFramebufferRenderbuffer();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, uint, int)> glFramebufferTexture2D();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int, int)> glFramebufferTextureLayer();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glFrontFace();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenBuffers();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenFramebuffers();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenQueries();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenRenderbuffers();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenSamplers();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenTextures();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, uint*)> glGenVertexArrays();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glGenerateMipmap();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, int*, int*, uint*, char*)> glGetActiveAttrib();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, int*, int*, uint*, char*)> glGetActiveUniform();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uint, char const*)> glGetAttribLocation();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, void*)> glGetCompressedTexImage();

MCNAPI ::std::add_lvalue_reference_t<uint (*)(uint, int, uint*, uint*, uint*, uint*, int*, char*)>
glGetDebugMessageLog();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint (*)()> glGetError();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, float*)> glGetFloatv();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int64*)> glGetInteger64v();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int*)> glGetIntegerv();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int, int64*)> glGetInternalformati64v();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int, int*)> glGetInternalformativ();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, int*, char*)> glGetObjectLabel();

MCNAPI ::std::add_lvalue_reference_t<void (*)(void const*, int, int*, char*)> glGetObjectPtrLabel();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, void**)> glGetPointerv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int*, uint*, void*)> glGetProgramBinary();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int*, char*)> glGetProgramInfoLog();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int*)> glGetProgramInterfaceiv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint (*)(uint, uint, char const*)> glGetProgramResourceIndex();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uint, uint, char const*)> glGetProgramResourceLocation();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uint, uint, char const*)> glGetProgramResourceLocationIndex();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int, int*, char*)> glGetProgramResourceName();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, int, uint const*, int, int*, int*)>
glGetProgramResourceiv();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int*)> glGetProgramiv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int64*)> glGetQueryObjecti64v();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int*)> glGetQueryObjectiv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint64*)> glGetQueryObjectui64v();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint*)> glGetQueryObjectuiv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int*)> glGetQueryiv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int*, char*)> glGetShaderInfoLog();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int*)> glGetShaderiv();

MCNAPI ::std::add_lvalue_reference_t<uchar const* (*)(uint)> glGetString();
#endif

MCNAPI ::std::add_lvalue_reference_t<uchar const* (*)(uint, uint)> glGetStringi();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, uint, void*)> glGetTexImage();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int*, char*)> glGetTranslatedShaderSourceANGLE();

MCNAPI ::std::add_lvalue_reference_t<int (*)(uint, char const*)> glGetUniformLocation();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, char const*)> glInsertEventMarker();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint const*)> glInvalidateFramebuffer();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glLinkProgram();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glMemoryBarrier();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, void const*, int, int)> glMultiDrawArraysIndirect();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, void const*, int, int)> glMultiDrawElementsIndirect();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, char const*)> glObjectLabel();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(void const*, int, char const*)> glObjectPtrLabel();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int)> glPixelStorei();

MCNAPI ::std::add_lvalue_reference_t<void (*)(float)> glPointSize();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glPolygonMode();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(float, float)> glPolygonOffset();

MCNAPI ::std::add_lvalue_reference_t<void (*)()> glPopDebugGroup();

MCNAPI ::std::add_lvalue_reference_t<void (*)()> glPopGroupMarker();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, void const*, int)> glProgramBinary();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int)> glProgramParameteri();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, char const*)> glPushDebugGroup();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, char const*)> glPushGroupMarker();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glQueryCounter();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glReadBuffer();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, int, int, uint, uint, void*)> glReadPixels();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, int)> glRenderbufferStorage();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int)> glRenderbufferStorageMultisample();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glSampleMaski();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, float)> glSamplerParameterf();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, float const*)> glSamplerParameterfv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int)> glSamplerParameteri();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, int, int)> glScissor();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, char const* const*, int const*)> glShaderSource();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint)> glStencilFunc();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int, uint)> glStencilFuncSeparate();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glStencilMask();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glStencilMaskSeparate();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint)> glStencilOp();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint, uint)> glStencilOpSeparate();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, void const*)> glStringMarkerGREMEDY();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, uint, uint, void const*)> glTexImage2D();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int, uchar)> glTexImage2DMultisample();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, int, uint, uint, void const*)>
glTexImage3D();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int, int, uchar)> glTexImage3DMultisample();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, float)> glTexParameterf();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, float const*)> glTexParameterfv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int)> glTexParameteri();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int const*)> glTexParameteriv();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int)> glTexStorage2D();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, int, int)> glTexStorage3D();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, uint, uint, void const*)>
glTexSubImage2D();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, int, int, int, int, int, int, uint, uint, void const*)>
glTexSubImage3D();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(int, float)> glUniform1f();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, float const*)> glUniform1fv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int)> glUniform1i();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, int const*)> glUniform1iv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, float const*)> glUniform2fv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, float const*)> glUniform3fv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, float const*)> glUniform4fv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, uchar, float const*)> glUniformMatrix3fv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, uchar, float const*)> glUniformMatrix4fv();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint)> glUseProgram();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, float)> glVertexAttrib1f();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, float, float)> glVertexAttrib2f();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, float, float, float)> glVertexAttrib3f();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, float, float, float, float)> glVertexAttrib4f();
#endif

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glVertexAttribDivisor();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, int, void const*)> glVertexAttribIPointer();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, int, uint, uchar, int, void const*)> glVertexAttribPointer();

MCNAPI ::std::add_lvalue_reference_t<void (*)(int, int, int, int)> glViewport();

MCNAPI ::std::add_lvalue_reference_t<char const* [6]> s_ARB_gpu_shader5();

MCNAPI ::std::add_lvalue_reference_t<char const* [14]> s_ARB_shader_texture_lod();

MCNAPI ::std::add_lvalue_reference_t<char const* [3]> s_ARB_shading_language_packing();

MCNAPI ::std::add_lvalue_reference_t<char const* [4]> s_ARB_texture_multisample();

MCNAPI ::std::add_lvalue_reference_t<char const* [4]> s_EXT_gpu_shader4();

MCNAPI ::std::add_lvalue_reference_t<char const* [2]> s_EXT_sampler_external_EOS();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[3]> s_access();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<uint[7]> s_attribType();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[5]> s_blendEquation();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::gl::Blend const[14]> s_blendFactor();

MCNAPI ::std::add_lvalue_reference_t<uint const[9]> s_cmpFunc();

MCNAPI ::std::add_lvalue_reference_t<::bgfx::gl::Extension[350]> s_extension();

MCNAPI ::std::add_lvalue_reference_t<char[16384]> s_glExtensions();

MCNAPI ::std::add_lvalue_reference_t<uint[93]> s_imageFormat();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const* [5]> s_intepolationQualifier();

MCNAPI ::std::add_lvalue_reference_t<char[]> s_platformExtensions();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char[16384]> s_platformExtensions();
#endif

MCNAPI ::std::add_lvalue_reference_t<::bgfx::gl::PrimInfo const[6]> s_primInfo();

MCNAPI ::std::add_lvalue_reference_t<uint[93]> s_rboFormat();

#if defined(LL_PLAT_C)
MCNAPI ::bgfx::gl::RendererContextGL*& s_renderGL();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[3]> s_stencilFace();

MCNAPI ::std::add_lvalue_reference_t<uint const[8]> s_stencilOp();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const* [8]> s_texelFetch();

MCNAPI ::std::add_lvalue_reference_t<char const* [3]> s_texture3D();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint[4]> s_textureAddress();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const* [5]> s_textureArray();

MCNAPI ::std::add_lvalue_reference_t<bool[94]> s_textureFilter();
#endif

MCNAPI ::std::add_lvalue_reference_t<uint const[3]> s_textureFilterMag();

MCNAPI ::std::add_lvalue_reference_t<uint const[3][3]> s_textureFilterMin();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::bgfx::gl::TextureFormatInfo[93]> s_textureFormat();

MCNAPI ::std::add_lvalue_reference_t<char const* [5]> s_uint();

MCNAPI ::std::add_lvalue_reference_t<char const* [7]> s_uisamplers();
#endif

MCNAPI ::std::add_lvalue_reference_t<::bgfx::gl::VendorId const[4]> s_vendorIds();

MCNAPI ::std::add_lvalue_reference_t<char[256][256]> s_viewName();

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<int (*)(::HDC__*, int const*, float const*, uint, int*, uint*)>
wglChoosePixelFormatARB();

MCNAPI ::std::add_lvalue_reference_t<::HGLRC__* (*)(::HDC__*)> wglCreateContext();

MCNAPI ::std::add_lvalue_reference_t<::HGLRC__* (*)(::HDC__*, ::HGLRC__*, int const*)> wglCreateContextAttribsARB();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HGLRC__*)> wglDeleteContext();

MCNAPI ::std::add_lvalue_reference_t<char const* (*)(::HDC__*)> wglGetExtensionsStringARB();

MCNAPI ::std::add_lvalue_reference_t<int64 (*(*)(char const*))()> wglGetProcAddress();

MCNAPI ::std::add_lvalue_reference_t<int (*)(::HDC__*, ::HGLRC__*)> wglMakeCurrent();

MCNAPI ::std::add_lvalue_reference_t<int (*)(int)> wglSwapIntervalEXT();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<int[16]> s_contextAttrs();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, int*)> glGetQueryObjectivEXT();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint, uint64*)> glGetQueryObjectui64vEXT();

MCNAPI ::std::add_lvalue_reference_t<void (*)(uint, uint)> glQueryCounterEXT();
#endif
// NOLINTEND

} // namespace bgfx::gl
