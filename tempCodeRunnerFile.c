    char adjective[20] = "";
    char noun[20] = "";
    char adjectiveSecond[20] = "";
    char verb[20] = "";
    char adjectiveThird[20] = "";

    printf("Type in an abjective (description): ");
    fgets(adjective, sizeof(adjective), stdin);
    adjective[strlen(adjective) - 1] = '\n0';

    printf("\nType in a noun (animal or a person): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] = '\0';

    printf("\nType in an adjective (description): ");
    fgets(adjectiveSecond, sizeof(adjectiveSecond), stdin);
    adjectiveSecond[strlen(adjectiveSecond) - 1] = '\n0';

    printf("\nType in a verb (-ing): ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb) - 1] = '\n0';

    printf("\nType in an adjective (description): ");
    fgets(adjectiveThird, sizeof(adjectiveThird), stdin);
    adjectiveThird[strlen(adjectiveThird) - 1] = '\n0';

    printf("Today I went to a %s zoo.", adjective);
    printf("In an exhibit, I saw a %s"), noun;
    printf("%s was %s and %s", noun, adjectiveSecond, verb);
    printf("I was %s", adjectiveThird);