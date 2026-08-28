//Q5_Task_2
//RoboDesk's Campus Service Kisok
//Md. Muhsinul Islam
//Section B

#include <stdio.h>

int main(){

    int choice;
    int service_Codes[3] = {101, 102, 103};
    char service_Names[3][30] = {"Library Card Status", "Lab Access Permission", "Medical Booth Token", "Search Service by Service Code"};
    int search_Code, i, found;

    //exit-controlled loop: menu displays at least once

    do{

        printf("\n---- RoboDesk Campus Service Kisok ----\n");
        printf("\n");
        printf("1. Check Library Card Status\n");
        printf("2. Check Lab Access Permission\n");
        printf("3. Check Medical Booh Token\n");
        printf("4. Search Sevice by Service Code\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");


        scanf("%d", &choice);


        //use switch - case block to handle the user

        switch (choice){
            case 1:
                printf("Service Available: Library Card Status\n");
                break;

            case 2:
                printf("Service Available: Lab Access Permission\n");
                break;

            case 3:
                printf("Service Available: medical Booth Token\n");
                break;

            case 4:
                printf("Enter service code to search: ");

                scanf("%d", &search_Code);


                found = 0; //flag: 0 = not found, 1 = found

                // linear search through the service code array

                //use loop - repeatedly displays until the user selects

                for (i = 0; i < 3; i++){

                    if (service_Codes[i] == search_Code){
                        found = 1;
                        break; // stop searching once found
                    }
                }

                if (found == 1){

                    printf("Service Found: %s\n", service_Names[i]);

                }
                else{
                    printf("Service Not Found\n");
                    break;
                }

                break;

            case 5:
                printf("Exiting Robo_Desk. Thank you!\n");
                break;

            default:
                printf("Invalid Choice\n");

        }

    }
    while (choice != 5);

    return 0;


}
