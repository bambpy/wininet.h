#ifndef WININET_H
#define WININET_H

#ifdef __cplusplus
extern "C" {
#endif

#include <windows.h>

// Define DWORD_PTR if not defined (pointer-sized unsigned int)
#ifndef DWORD_PTR
#ifdef _WIN64
typedef unsigned long long DWORD_PTR;
#else
typedef unsigned long DWORD_PTR;
#endif
#endif

// Define INTERNET_PORT (16-bit unsigned port number)
typedef unsigned short INTERNET_PORT;

// WinINet handle
typedef void* HINTERNET;

// Constants
#define INTERNET_OPEN_TYPE_DIRECT 1
#define INTERNET_SERVICE_HTTP     3

#define INTERNET_FLAG_RELOAD      0x80000000
#define INTERNET_FLAG_SECURE      0x00800000

// Function declarations (stdcall calling convention)
HINTERNET WINAPI InternetOpenA(
    LPCSTR lpszAgent,
    DWORD dwAccessType,
    LPCSTR lpszProxy,
    LPCSTR lpszProxyBypass,
    DWORD dwFlags
);

HINTERNET WINAPI InternetConnectA(
    HINTERNET hInternet,
    LPCSTR lpszServerName,
    INTERNET_PORT nServerPort,
    LPCSTR lpszUserName,
    LPCSTR lpszPassword,
    DWORD dwService,
    DWORD dwFlags,
    DWORD_PTR dwContext
);

HINTERNET WINAPI HttpOpenRequestA(
    HINTERNET hConnect,
    LPCSTR lpszVerb,
    LPCSTR lpszObjectName,
    LPCSTR lpszVersion,
    LPCSTR lpszReferrer,
    char **lplpszAcceptTypes,
    DWORD dwFlags,
    DWORD_PTR dwContext
);

BOOL WINAPI HttpSendRequestA(
    HINTERNET hRequest,
    LPCSTR lpszHeaders,
    DWORD dwHeadersLength,
    LPVOID lpOptional,
    DWORD dwOptionalLength
);

BOOL WINAPI InternetReadFile(
    HINTERNET hFile,
    LPVOID lpBuffer,
    DWORD dwNumberOfBytesToRead,
    LPDWORD lpdwNumberOfBytesRead
);

BOOL WINAPI InternetCloseHandle(
    HINTERNET hInternet
);

#ifdef __cplusplus
}
#endif

#endif // WININET_H
