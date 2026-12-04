#pragma once
#include <windows.h>

namespace vista
{
    inline BOOLEAN TryAcquireSRWLockShared(PSRWLOCK l)
    {
        using Fn = BOOLEAN(WINAPI*)(PSRWLOCK);
        static Fn fn = (Fn)GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "TryAcquireSRWLockShared");
        return fn ? fn(l) : FALSE;
    }

    inline BOOLEAN TryAcquireSRWLockExclusive(PSRWLOCK l)
    {
        using Fn = BOOLEAN(WINAPI*)(PSRWLOCK);
        static Fn fn = (Fn)GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "TryAcquireSRWLockExclusive");
        return fn ? fn(l) : FALSE;
    }
}
