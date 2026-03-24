#include <stdio.h>
#include <windows.h>
#include "features.h"

int loadingScreen(){
    CLS;
    printf("loading.");
    Sleep(1000);
    printf(".");
    Sleep(1000);
    printf(".");
    CLS;
    return 0;
}