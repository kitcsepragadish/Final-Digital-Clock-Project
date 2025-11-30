#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include <string.h>
#ifdef _WIN32
#include <windows.h>
#endif

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int main() {
    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

        char timeStr[20], dateStr[20], dayStr[20], greet[30];

        strftime(timeStr, sizeof(timeStr), "%I:%M:%S %p", t);
        strftime(dateStr, sizeof(dateStr), "%d-%m-%Y", t);
        strftime(dayStr, sizeof(dayStr), "%A", t);

        int hour = t->tm_hour;

        if (hour >= 21 || hour < 5)
            strcpy(greet, "Good Night!");
        else if (hour >= 5 && hour < 12)
            strcpy(greet, "Good Morning!");
        else if (hour >= 12 && hour < 17)
            strcpy(greet, "Good Afternoon!");
        else
            strcpy(greet, "Good Evening!");

        clearScreen();

        printf("--------------------------------------------------\n");
        printf("|                                                |\n");
        printf("|                 DIGITAL CLOCK                  |\n");
        printf("|                                                |\n");
        printf("|         Time : %-28s    |\n", timeStr);
        printf("|         Date : %-28s    |\n", dateStr);
        printf("|         Day  : %-28s    |\n", dayStr);
        printf("|                                                |\n");
        printf("|         %-30s         |\n", greet);
        printf("|                                                |\n");
        printf("--------------------------------------------------\n");

#ifdef _WIN32
        Sleep(1000);
#else
        sleep(1);
#endif
    }
    return 0;
}
