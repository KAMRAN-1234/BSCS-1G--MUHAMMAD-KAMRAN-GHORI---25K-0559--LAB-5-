#include <stdio.h>
int main(){
    char room, action;
    printf("ENTER THE ROOM TYPE: \n");
    printf("ENTER (L) FOR LIVING ROOM\n");
    printf("ENTER (K) FOR KITCHEN\n");
    scanf(" %c", &room);

    printf("ENTER THE ACTION : \n");
    printf("ENTER (L) FOR LIGHTS\n");
    printf("ENTER (T) FOR THERMOSTAT\n");
    scanf(" %c", &action);

    if(room == 'L'){
        if(action == 'L') printf("ADJUSTING AMBIENT LIGHTING\n");
        else printf("SETTING LIVING ROOM TEMPREATURE\n");
    } else {
        if(action == 'L') printf("TURNING ON BRIGHT TASK LIGHTHING\n");
        else printf("SETTING KITCHEN TEMPERATURE\n");
    }

    return 0;
}

