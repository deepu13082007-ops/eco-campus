#include <stdio.h>

int main()
{
    float grid, solar;
    float water, rainwater;
    float waste, recycled;

    float energyScore;
    float waterScore;
    float wasteScore;
    float greenScore;
    float ecoScore;

    int people, trees;
    int i;

    // STRING
    char campusName[50];

    // ARRAY FOR SCORES
    float scores[4];

    // ARRAY OF STRINGS FOR CATEGORY NAMES
    char categories[4][20] = {
        "Energy",
        "Water",
        "Waste",
        "Green"
    };


    printf("===== ECOCAMPUS SUSTAINABILITY ANALYZER =====\n");


    // ------------------------------------------------
    // 1. CAMPUS NAME - STRING
    // ------------------------------------------------

    printf("\nEnter campus name: ");
    scanf(" %[^\n]", campusName);


    // ------------------------------------------------
    // 2. NUMBER OF PEOPLE
    // ------------------------------------------------

    printf("\nEnter number of students and staff: ");
    scanf("%d", &people);

    while (people <= 0)
    {
        printf("Invalid! Number of people must be greater than 0.\n");
        printf("Enter again: ");
        scanf("%d", &people);
    }


    // ------------------------------------------------
    // 3. ELECTRICITY DATA
    // ------------------------------------------------

    printf("\nEnter grid electricity used (kWh): ");
    scanf("%f", &grid);

    while (grid < 0)
    {
        printf("Invalid! Grid electricity cannot be negative.\n");
        printf("Enter again: ");
        scanf("%f", &grid);
    }


    printf("Enter solar electricity used (kWh): ");
    scanf("%f", &solar);

    while (solar < 0)
    {
        printf("Invalid! Solar electricity cannot be negative.\n");
        printf("Enter again: ");
        scanf("%f", &solar);
    }


    // Both cannot be zero

    while (grid == 0 && solar == 0)
    {
        printf("\nGrid and solar electricity cannot both be 0.\n");

        printf("Enter grid electricity again: ");
        scanf("%f", &grid);

        while (grid < 0)
        {
            printf("Invalid! Enter grid electricity again: ");
            scanf("%f", &grid);
        }

        printf("Enter solar electricity again: ");
        scanf("%f", &solar);

        while (solar < 0)
        {
            printf("Invalid! Enter solar electricity again: ");
            scanf("%f", &solar);
        }
    }


    // ------------------------------------------------
    // 4. WATER DATA
    // ------------------------------------------------

    printf("\nEnter total water used (litres): ");
    scanf("%f", &water);

    while (water <= 0)
    {
        printf("Invalid! Total water must be greater than 0.\n");
        printf("Enter again: ");
        scanf("%f", &water);
    }


    printf("Enter rainwater used (litres): ");
    scanf("%f", &rainwater);

    while (rainwater < 0 || rainwater > water)
    {
        printf("Invalid! Rainwater must be between 0 and %.1f litres.\n", water);
        printf("Enter rainwater again: ");
        scanf("%f", &rainwater);
    }


    // ------------------------------------------------
    // 5. WASTE DATA
    // ------------------------------------------------

    printf("\nEnter total waste generated (kg): ");
    scanf("%f", &waste);

    while (waste <= 0)
    {
        printf("Invalid! Total waste must be greater than 0.\n");
        printf("Enter again: ");
        scanf("%f", &waste);
    }


    printf("Enter recycled waste (kg): ");
    scanf("%f", &recycled);

    while (recycled < 0 || recycled > waste)
    {
        printf("Invalid! Recycled waste must be between 0 and %.1f kg.\n", waste);
        printf("Enter recycled waste again: ");
        scanf("%f", &recycled);
    }


    // ------------------------------------------------
    // 6. TREE DATA
    // ------------------------------------------------

    printf("\nEnter number of trees: ");
    scanf("%d", &trees);

    while (trees < 0)
    {
        printf("Invalid! Number of trees cannot be negative.\n");
        printf("Enter again: ");
        scanf("%d", &trees);
    }


    // =================================================
    // CALCULATING SUSTAINABILITY SCORES
    // =================================================

    energyScore = (solar / (grid + solar)) * 100;

    waterScore = (rainwater / water) * 100;

    wasteScore = (recycled / waste) * 100;

    greenScore = ((float)trees / people) * 1000;


    if (greenScore > 100)
    {
        greenScore = 100;
    }


    // =================================================
    // STORE SCORES IN ARRAY
    // =================================================

    scores[0] = energyScore;
    scores[1] = waterScore;
    scores[2] = wasteScore;
    scores[3] = greenScore;


    // =================================================
    // OVERALL ECO SCORE USING ARRAY
    // =================================================

    ecoScore = 0;

    for (i = 0; i < 4; i++)
    {
        ecoScore = ecoScore + scores[i];
    }

    ecoScore = ecoScore / 4;


    // =================================================
    // DISPLAY RESULTS
    // =================================================

    printf("\n\n========================================\n");
    printf("           ECOCAMPUS RESULT\n");
    printf("========================================\n");

    printf("Campus Name : %s\n", campusName);

    printf("----------------------------------------\n");


    // DISPLAY SCORES USING ARRAY AND LOOP

    for (i = 0; i < 4; i++)
    {
        printf("%s Score : %.1f/100\n",
               categories[i], scores[i]);
    }


    printf("----------------------------------------\n");

    printf("Overall Eco Score : %.1f/100\n", ecoScore);


    // =================================================
    // ECO GRADE
    // =================================================

    if (ecoScore >= 80)
    {
        printf("Eco Grade : A\n");
    }

    else if (ecoScore >= 60)
    {
        printf("Eco Grade : B\n");
    }

    else if (ecoScore >= 40)
    {
        printf("Eco Grade : C\n");
    }

    else
    {
        printf("Eco Grade : D\n");
    }


    // =================================================
    // SUSTAINABILITY SUGGESTIONS
    // =================================================

    printf("\n========================================\n");
    printf("              SUGGESTIONS\n");
    printf("========================================\n");


    if (scores[0] < 50)
    {
        printf("- Increase the use of solar energy.\n");
    }


    if (scores[1] < 50)
    {
        printf("- Increase rainwater harvesting.\n");
    }


    if (scores[2] < 50)
    {
        printf("- Increase waste recycling.\n");
    }


    if (scores[3] < 50)
    {
        printf("- Plant more trees on campus.\n");
    }


    if (scores[0] >= 50 &&
        scores[1] >= 50 &&
        scores[2] >= 50 &&
        scores[3] >= 50)
    {
        printf("- Campus is performing well. Keep improving!\n");
    }


    printf("\n========================================\n");
    printf("Thank you for using EcoCampus!\n");
    printf("========================================\n");


    return 0;
}