#include <stdio.h>
#include <string.h>
#include <unistd.h>

//--Structs--
struct character {
    char name[50];
    int health;
    int energy;
    int logic;
};

//--Prototypes--    
void gameHeader();
void loadingEffect();
void showStatus (struct character p);

//------MAIN FUNCTION----
int main () {
    struct character player;

    gameHeader();

    printf("\n");
    printf("The world is silent. The air tastes like ozone and rust.\n");
    printf("...\n");
    printf("\n");

    //--Character Choice--
    int userChoice;

    do {
        printf(">> Choose your character:\n1. Lyriel [Cyborg]\n2. Caleb [Human(?)]\n");
        scanf("%d", &userChoice);
        switch (userChoice) {
            case 1:
            printf("=-=-=-=-=-=\n");
            printf("[Warning: Battery at 35%%. Optical sensors recalibrating...]\n");
            printf(">> LYRIEL: 'Another day in this wasteland. My left arm is sparking again... I need to find a power source before Omni-Core's drones pick up my signal.'\n");
            printf("=-=-=-=-=-=\n");
            //--Saving Information for Lyriel
            strcpy(player.name, "LYRIEL");
            player.health = 80;
            player.energy = 100;
            player.logic = 10;
            break;

            case 2:
            printf("=-=-=-=-=-=\n");
            printf("System Message: [Heavy breathing. Heart rate: 72 BPM (Simulated)]\n");
            printf(">> CALEB: 'My head... it feels like static. I remember a life before the dust, but it’s all blurry. I have to keep moving. I think I see smoke on the horizon.'\n");
            printf("=-=-=-=-=-=\n");
            //--Saving Information for Caleb
            strcpy(player.name, "CALEB");
            player.health = 120;
            player.energy = 50;
            player.logic = 5;
            break;

            default:
            printf("=-=-=-=-=-=\n");
            printf("[ERROR: Unauthorized access.]\n");
            printf("Selection failed...\n");
            printf("Try again!\n");
            printf("=-=-=-=-=-=\n");
            break;
        }
    } while (userChoice != 1 && userChoice != 2);

    //--Player status after user's choice--
    loadingEffect();
    showStatus(player);

    //-----FIRST SCENE: The Rusty Gate-----
    printf("'_You stand before a massive titanium gate. A flickering screen asks for an administrator override. To your left, a narrow ventilation shaft leads into the darkness.'\n");

    return 0;
}

//----------Function Game Header
void gameHeader() {
    printf("##############################\n");
    printf("#                            #\n");
    printf("#   [PROTOCOL:_AWAKENING]    #\n");
    printf("#                            #\n");
    printf("##############################\n");
}

//---------Function Loading Timer
void loadingEffect() {
    printf("Connecting to Omni-Core Network");
    fflush(stdout);
    for (int i = 0; i < 3; i++) {
        sleep(1);
        printf(".");
        fflush(stdout);
    }
    printf("\n[SUCCESS: Connection Estabilished]\n\n");
}

//---------Function Show Status
void showStatus(struct character p) {
    printf(">>>\n");
    printf("____[CHARACTER_STATUS]___\n");
    printf("NAME: %s\n", p.name);
    printf("HP: %d\n", p.health);
    printf("ENERGY: %d\n", p.energy);
    printf("LOGIC: %d\n", p.logic);
    printf("...\n");
}