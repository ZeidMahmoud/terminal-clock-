// Auther : Zeid
//I was inspired to build this by suckless software. Feel free to improve it, do whatever you want with it, make it better, and use it to practice your C coding skills. Enjoy!
#include <stdio.h>
#include <time.h>
#include <unistd.h>

#define CLEAR_SCREEN "\033[H\033[J"
#define UPDATE_INTERVAL 1   // in seconds
#define TIMELEN 9

void print_digital_clock(const char *time_str) {
    printf("Current Time: %s\n", time_str);
}

void get_current_time(char *time_str) {
    time_t rawtime;
    time(&rawtime);
    
    struct tm *timeinfo = localtime(&rawtime);
    
    // Fixed: timeinfo->tm_hour, tm_min, tm_sec (not tm_main!)
    snprintf(time_str, TIMELEN, "%02d:%02d:%02d",
             timeinfo->tm_hour,
             timeinfo->tm_min,
             timeinfo->tm_sec);
}

void clear_screen(void) {
    printf("%s", CLEAR_SCREEN);
    fflush(stdout);   // very important for smooth clearing
}

int main(void) {
    char time_str[TIMELEN];

    while (1) {
        clear_screen();
        get_current_time(time_str);
        print_digital_clock(time_str);
        
        sleep(UPDATE_INTERVAL);
    }

    return 0;
}
