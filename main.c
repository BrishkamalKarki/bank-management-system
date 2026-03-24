/*
* * BANK MANAGEMENT SYSTEM
*/ 

#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <windows.h>
#include "features.h"
#include "menus.h"
int main(){

    char choice;
    SetConsoleOutputCP(65001);
    mainMenu();
    
    printf("%*s", 22, "║ CHOICE: [");
    choice = getch();    
    printf("%c]\n\n", choice);

    if (choice == '4')
        exit(0);
    loadingScreen();

    while(1){
        switch (choice) {
            case '1':
                adminDashboard();
                break;
            case '2':
                costumerDashboard();
                break;
            case '3':
                regster();
                break;
            default:
                CLS;
                printf(RED "Invalid!\nEnter Again" RESET);
                CLS;
                main();
                break;
        }
    }
    return 0;

}