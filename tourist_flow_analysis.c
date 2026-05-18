/*
 * Program   : Tourist Flow and Demand Monitoring System
 * Module    : Software Quality Assurance (COMP 30010.1)
 * Project   : Tourist Flow and Demand Monitoring System
 * Task      : Task 1c - Algorithm with Switch and If-Else
 * Description: This program monitors tourist flow data based on
 *              destination type and season, then evaluates demand
 *              levels to generate resource planning reports.
 */

#include <stdio.h>

int main() {

    int destType;       /* 1=Beach 2=Mountain 3=Cultural 4=Adventure */
    int season;         /* 1=Spring 2=Summer 3=Autumn 4=Winter */
    int touristCount;   /* Number of tourists visiting */
    int capacity;       /* Maximum capacity for destination type */
    char destName[30];
    char seasonName[20];
    float demandRatio;  /* touristCount / capacity */

    /* -------- INPUT SECTION -------- */
    printf("============================================\n");
    printf("  Tourist Flow and Demand Monitoring System \n");
    printf("  Tourist Flow Tracking - FR1               \n");
    printf("============================================\n\n");

    printf("Select Destination Type:\n");
    printf("  1. Beach Resort\n");
    printf("  2. Mountain Retreat\n");
    printf("  3. Cultural Heritage Site\n");
    printf("  4. Adventure Park\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &destType);

    printf("\nSelect Season:\n");
    printf("  1. Spring\n");
    printf("  2. Summer\n");
    printf("  3. Autumn\n");
    printf("  4. Winter\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &season);

    printf("\nEnter Tourist Count (number of visitors): ");
    scanf("%d", &touristCount);

    /* -------- SWITCH: Identify Destination & Set Capacity -------- */
    switch (destType) {
        case 1:
            sprintf(destName, "Beach Resort");
            capacity = 5000;
            break;
        case 2:
            sprintf(destName, "Mountain Retreat");
            capacity = 2500;  /* changed from 2000 to 2500 */
            break;
        case 3:
            sprintf(destName, "Cultural Heritage Site");
            capacity = 3000;
            break;
        case 4:
            sprintf(destName, "Adventure Park");
            capacity = 1500;
            break;
        default:
            printf("\nERROR: Invalid destination type selected.\n");
            return 1;
    }

    /* -------- SWITCH: Identify Season -------- */
    switch (season) {
        case 1:
            sprintf(seasonName, "Spring");
            break;
        case 2:
            sprintf(seasonName, "Summer");
            break;
        case 3:
            sprintf(seasonName, "Autumn");
            break;
        case 4:
            sprintf(seasonName, "Winter");
            break;
        default:
            printf("\nERROR: Invalid season selected.\n");
            return 1;
    }

    /* -------- IF-ELSE: Evaluate Demand & Generate Report -------- */
    printf("\n============================================\n");
    printf("  TOURIST FLOW DEMAND REPORT\n");
    printf("============================================\n");
    printf("  Destination : %s\n", destName);
    printf("  Season      : %s\n", seasonName);
    printf("  Visitors    : %d\n", touristCount);
    printf("  Capacity    : %d\n", capacity);
    printf("--------------------------------------------\n");

    if (touristCount <= 0) {
        printf("  Status  : INVALID - Count cannot be zero or negative.\n");
        printf("  Action  : Please re-enter valid tourist count data.\n");
    }
    else if (touristCount > capacity) {
        printf("  Status  : OVERCROWDED - Exceeds maximum capacity.\n");
        printf("  Trend   : Critical overcrowding detected.\n");
        printf("  Action  : Implement crowd control measures immediately.\n");
    }
    else if (touristCount >= capacity * 0.75) {
        printf("  Status  : HIGH DEMAND - Near full capacity.\n");
        printf("  Trend   : Strong seasonal tourist flow detected.\n");
        printf("  Action  : Increase resources and staff allocation.\n");
    }
    else if (touristCount >= capacity * 0.40) {
        printf("  Status  : MODERATE DEMAND - Healthy flow.\n");
        printf("  Trend   : Normal seasonal tourist activity.\n");
        printf("  Action  : Maintain current resource levels.\n");
    }
    else {
        printf("  Status  : LOW DEMAND - Below expected flow.\n");
        printf("  Trend   : Tourist activity below seasonal average.\n");
        printf("  Action  : Launch promotional campaigns to attract visitors.\n");
    }

    printf("============================================\n");
    printf("  Report generated successfully.\n");
    printf("============================================\n");

    return 0;
}
