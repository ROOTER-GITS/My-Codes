#include <stdio.h>
#include <windows.h>
#include <sapi.h>

int main()
{
    ISpVoice *voice = NULL;

    // Initialize COM
    CoInitialize(NULL);

    // Create Speech Object
    HRESULT hr = CoCreateInstance(
        &CLSID_SpVoice,
        NULL,
        CLSCTX_ALL,
        &IID_ISpVoice,
        (void **)&voice
    );

    if (SUCCEEDED(hr))
    {
        printf("Enter your text: ");

        char text[500];

        fgets(text, sizeof(text), stdin);

        // Convert UTF-8/ASCII text to Windows Unicode
        wchar_t wideText[500];

        MultiByteToWideChar(
            CP_ACP,
            0,
            text,
            -1,
            wideText,
            500
        );

        // Speak
        voice->lpVtbl->Speak(
            voice,
            wideText,
            SPF_DEFAULT,
            NULL
        );

        // Release
        voice->lpVtbl->Release(voice);
    }
    else
    {
        printf("Speech engine initialization failed!\n");
    }

    CoUninitialize();

    return 0;
}