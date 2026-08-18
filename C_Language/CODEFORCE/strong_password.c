#include <stdio.h>
#include <string.h>
#include <ctype.h>
 
int getRequiredCharCount(char *password) {
    int lowercase = 1;
    int uppercase = 1;
    int digit = 1;
    for (int i = 0; i < strlen(password); i++) {
        if (islower(password[i])) lowercase = 0;
        else if (isupper(password[i])) uppercase = 0;
        else if (isdigit(password[i])) digit = 0;
    }
    return lowercase + uppercase + digit;
}
 
int strongPasswordChecker(char *password) {
    int numRequiredChars = getRequiredCharCount(password);
    if (strlen(password) < 6) {
        return (numRequiredChars > 6 - strlen(password)) ? numRequiredChars : 6 - strlen(password);
    }
    int replaces = 0; 
    int ones = 0; 
    int twos = 0; 
 
    int i = 0;
    while (i < strlen(password)) {
        int numRepeatedChars = 1; 
        while (i + numRepeatedChars < strlen(password) && password[i + numRepeatedChars] == password[i + numRepeatedChars - 1])
            numRepeatedChars++;
        if (numRepeatedChars >= 3) {
            replaces += numRepeatedChars / 3;
            if (numRepeatedChars % 3 == 0) ones += 1;
            if (numRepeatedChars % 3 == 1) twos += 2;
        }
        i += numRepeatedChars;
    }
 
    if (strlen(password) <= 20) {
        return (numRequiredChars > replaces) ? numRequiredChars : replaces;
    }
 
    int deletions = strlen(password) - 20;
    replaces -= (deletions < ones) ? deletions : ones;
    replaces -= ((deletions - ones) < twos) ? (deletions - ones) / 2 : twos / 2;
    replaces -= (deletions - ones - twos) / 3;
    return deletions + ((numRequiredChars > replaces) ? numRequiredChars : replaces);
}