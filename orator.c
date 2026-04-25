#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to get a random index based on array size
int getRandomIndex(int arraySize) {
    return rand() % arraySize;
}

int main() {
    // Seed the random number generator
    srand(time(NULL));

    // Define arrays of words
    const char *subjects[] = {"The cat", "A dog", "The bird", "A programmer", "An artist"};
    const char *verbs[] = {"jumps over", "runs around", "sings to", "writes about", "paints"};
    const char *objects[] = {"the fence", "a ball", "the tree", "a song", "a canvas"};

    int subjectsCount = sizeof(subjects) / sizeof(subjects[0]);
    int verbsCount = sizeof(verbs) / sizeof(verbs[0]);
    int objectsCount = sizeof(objects) / sizeof(objects[0]);

    // Generate a random sentence
    for(int i = 0; i < 5; i++) {
        printf("%s %s %s.\n",
               subjects[getRandomIndex(subjectsCount)],
               verbs[getRandomIndex(verbsCount)],
               objects[getRandomIndex(objectsCount)]);
    }
    return 0;
}