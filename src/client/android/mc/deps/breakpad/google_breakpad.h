#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace google_breakpad { class LinuxDumper; }
namespace google_breakpad { struct AppMemory; }
namespace google_breakpad { struct ElfSegment; }
namespace google_breakpad { struct MappingEntry; }
namespace google_breakpad { struct MicrodumpExtraInfo; }
namespace google_breakpad { template <typename T0> class wasteful_vector; }
// clang-format on

namespace google_breakpad {

// functions
// NOLINTBEGIN
MCNAPI void SetFirstChanceExceptionHandler(bool (*callback)(int, void*, void*));

MCNAPI bool WriteMicrodump(
    int                                                 crashing_process,
    void const*                                         blob,
    uint64                                              blob_size,
    ::std::list<::google_breakpad::MappingEntry> const& mappings,
    bool                                                skip_dump_if_principal_mapping_not_referenced,
    uint64                                              address_within_principal_mapping,
    bool                                                sanitize_stack,
    ::google_breakpad::MicrodumpExtraInfo const&        microdump_extra_info
);

MCNAPI bool WriteMinidump(
    char const*                                         filename,
    ::std::list<::google_breakpad::MappingEntry> const& mappings,
    ::std::list<::google_breakpad::AppMemory> const&    appmem,
    ::google_breakpad::LinuxDumper*                     dumper
);

MCNAPI bool WriteMinidump(char const* minidump_path, int process, int process_blamed_thread);

MCNAPI bool WriteMinidump(
    char const* minidump_path,
    int         crashing_process,
    void const* blob,
    uint64      blob_size,
    bool        skip_stacks_if_mapping_unreferenced,
    uint64      principal_mapping_address,
    bool        sanitize_stacks
);

MCNAPI bool WriteMinidump(
    char const*                                         minidump_path,
    int                                                 crashing_process,
    void const*                                         blob,
    uint64                                              blob_size,
    ::std::list<::google_breakpad::MappingEntry> const& mappings,
    ::std::list<::google_breakpad::AppMemory> const&    appmem,
    bool                                                skip_stacks_if_mapping_unreferenced,
    uint64                                              principal_mapping_address,
    bool                                                sanitize_stacks
);

MCNAPI bool WriteMinidump(
    char const*                                         minidump_path,
    int64                                               minidump_size_limit,
    int                                                 crashing_process,
    void const*                                         blob,
    uint64                                              blob_size,
    ::std::list<::google_breakpad::MappingEntry> const& mappings,
    ::std::list<::google_breakpad::AppMemory> const&    appmem,
    bool                                                skip_stacks_if_mapping_unreferenced,
    uint64                                              principal_mapping_address,
    bool                                                sanitize_stacks
);

MCNAPI bool WriteMinidump(
    int         minidump_fd,
    int         crashing_process,
    void const* blob,
    uint64      blob_size,
    bool        skip_stacks_if_mapping_unreferenced,
    uint64      principal_mapping_address,
    bool        sanitize_stacks
);

MCNAPI bool WriteMinidump(
    int                                                 minidump_fd,
    int                                                 crashing_process,
    void const*                                         blob,
    uint64                                              blob_size,
    ::std::list<::google_breakpad::MappingEntry> const& mappings,
    ::std::list<::google_breakpad::AppMemory> const&    appmem,
    bool                                                skip_stacks_if_mapping_unreferenced,
    uint64                                              principal_mapping_address,
    bool                                                sanitize_stacks
);

MCNAPI bool WriteMinidump(
    int                                                 minidump_fd,
    int64                                               minidump_size_limit,
    int                                                 crashing_process,
    void const*                                         blob,
    uint64                                              blob_size,
    ::std::list<::google_breakpad::MappingEntry> const& mappings,
    ::std::list<::google_breakpad::AppMemory> const&    appmem,
    bool                                                skip_stacks_if_mapping_unreferenced,
    uint64                                              principal_mapping_address,
    bool                                                sanitize_stacks
);

MCNAPI int ElfClass(void const* elf_base);

MCNAPI bool FindElfSection(
    void const*  elf_mapped_base,
    char const*  section_name,
    uint         section_type,
    void const** section_start,
    uint64*      section_size
);

MCNAPI bool FindElfSegments(
    void const*                                                        elf_mapped_base,
    uint                                                               segment_type,
    ::google_breakpad::wasteful_vector<::google_breakpad::ElfSegment>* segments
);

MCNAPI bool IsValidElf(void const* elf_base);

MCNAPI bool SafeReadLink(char const* path, char* buffer, uint64 buffer_size);

MCNAPI ::std::string UTF16ToUTF8(::std::vector<ushort> const& in, bool swap);

MCNAPI void UTF32ToUTF16(wchar_t const* in, ::std::vector<ushort>* out);

MCNAPI void UTF32ToUTF16Char(wchar_t in, ushort* out);

MCNAPI void UTF8ToUTF16(char const* in, ::std::vector<ushort>* out);

MCNAPI int UTF8ToUTF16Char(char const* in, int in_length, ushort* out);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[14]> kLinuxGateLibraryName();
// NOLINTEND

} // namespace google_breakpad
