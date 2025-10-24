#include <stdio.h>
#include <windows.h>

int main () {
    printf("Am I Looping?\n");
    
    // Keyboard
    INPUT input = {0};
    input.type = INPUT_KEYBOARD;
    input.ki.wVk = 'A';

    // Key Down
    SendInput(1, &input, sizeof(INPUT));

    // Key Up
    input.ki.dwFlags = KEYEVENTF_KEYUP;
    SendInput(1, &input, sizeof(INPUT));


    // Mouse Click
    input.type = INPUT_MOUSE;

    // Left Click Down
    input.mi.dwFlags = MOUSEEVENTF_LEFTDOWN;
    SendInput(1, &input, sizeof(INPUT));

    // Left Click Up
    input.mi.dwFlags = MOUSEEVENTF_LEFTUP;
    SendInput(1, &input, sizeof(INPUT));

    // SetCursorPos(10, 40);
    // mouse_event(MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0);
    // mouse_event(MOUSEEVENTF_LEFTUP, 0, 0, 0, 0);
    return 0;
}
