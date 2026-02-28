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
struct character selectCharacter();
void loadingEffect();
void showStatus (struct character p);
struct character gateScene(struct character p);

//------MAIN FUNCTION----
int main () {
    struct character player;

    gameHeader();

    printf("\n");
    printf("The world is silent. The air tastes like ozone and rust.\n");
    printf("...\n");
    printf("\n\n");

    //--Character Choice--
    player = selectCharacter();

    //--Player status after user's choice--
    loadingEffect();
    showStatus(player);

    //-----FIRST SCENE: The Rusty Gate-----
    player = gateScene(player);
    
    //--Showing status after the first scene--
    showStatus(player);
    printf("\n");

    //--Check up: life condition--
    if (player.health <= 0) {
        printf("*** GAME OVER ***\n");
    } else {
        printf("YOU HAVE GONE THROUGH THE GATE!\n");
    }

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

//----------Function Select Character
struct character selectCharacter() {
    struct character tempPlayer;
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
            strcpy(tempPlayer.name, "LYRIEL");
            tempPlayer.health = 80;
            tempPlayer.energy = 100;
            tempPlayer.logic = 10;
            break;

            case 2:
            printf("=-=-=-=-=-=\n");
            printf("System Message: [Heavy breathing. Heart rate: 72 BPM (Simulated)]\n");
            printf(">> CALEB: 'My head... it feels like static. I remember a life before the dust, but it’s all blurry. I have to keep moving. I think I see smoke on the horizon.'\n");
            printf("=-=-=-=-=-=\n");
            //--Saving Information for Caleb
            strcpy(tempPlayer.name, "CALEB");
            tempPlayer.health = 120;
            tempPlayer.energy = 50;
            tempPlayer.logic = 5;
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

    return tempPlayer;
}

//----------Function Loading Timer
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

//---------Function Gate Scene
struct character gateScene(struct character p) {
    printf("\n");
    printf("=-=-=-=-=-=\n");
    printf("You stand before a massive titanium gate. A flickering screen asks for an administrator override. To your left, a narrow ventilation shaft leads into the darkness.\n");
    printf("=-=-=-=-=-=\n");

    //--User's action/choice--
    int sceneChoice;

    printf("\n Access options:\n");
    printf("1. [HACK] Use your interface to override the lock (Logic Test)\n");
    printf("2. [CLIMB] Try to reach the ventilation shaft (Energy Test)\n");
    
    do {
        printf("\n");
        printf(">> Your choice: ");
        scanf("%d", &sceneChoice);
        printf("\n");

        switch(sceneChoice) {
            //----------------hack----------------------
            case 1:
            if (p.logic >= 10) {
                printf("[SUCCESS] Your sensors sync with the terminal. The gate slides open with a hiss.\n");
                p.energy -= 20; //Effort costs energy
                p.logic += 10; //Prize
                printf("[***You've won a prize: +10 logic***]\n");
            } else {
                printf("[FAILURE] The security system detects your intrusion. An electric shock hits you!\n");
                printf("--- SYSTEM CRITICAL: Vital signs lost. ---\n");
                p.health -= 20; //Damage due to failure
                printf("//[%dHP]\n", p.health);
                printf("\n");
            }
            break;

            //----------------climb----------------------
            case 2:
            if (p.energy >= 60) {
                printf("[SUCCESS] You managed to climb the shaft!\n");
                p.energy -= 20;
                p.logic += 10;
                printf("[***You've won a prize: +10 logic***]\n");
            } else {
                printf("[FAILURE] Your body is too weak for the climb. You fall and bruise yourself.\n");
                printf("--- SYSTEM CRITICAL: Vital signs lost. ---\n");
                p.health -= 20;
                printf("//[%dHP]\n", p.health);
                printf("\n");
            }
            break;

            //----------------invalid entry----------------------
            default:
            printf("[INVALID ACTION]You hesitate, and the drones get closer...\n");
            printf("--- SYSTEM CRITICAL: Vital signs lost. ---\n");
            p.health -= 20;
            printf("//[%dHP]\n", p.health);
            printf("\n");
            break;
        }       
    } while (sceneChoice != 1 && sceneChoice != 2 && p.health > 0);

    return p;

}