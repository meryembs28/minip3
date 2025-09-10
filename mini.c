#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    char input[200];
    srand(time(NULL)); // initialiser random

    printf("🤖 Chatbot est prêt ! (tape 'exit' pour quitter)\n");

    while (1) {
        printf("You: ");
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = 0; // enlever \n

        // quitter
        if (strcmp(input, "exit") == 0) {
            printf("Bot: Goodbye! 👋\n");
            break;
        }

        // réponses simples
        if (strstr(input, "happy") != NULL) {
            const char *responses[] = {
                "Hi! Great to hear that!",
                "Awesome! Keep smiling 😊",
                "Glad you’re feeling good!"
            };
            printf("Bot: %s\n", responses[rand() % 3]);
        }
        else if (strstr(input, "sad") != NULL) {
            const char *responses[] = {
                "Oh no! Hope things get better soon.",
                "I’m here if you need to talk.",
                "Stay strong, brighter days are ahead."
            };
            printf("Bot: %s\n", responses[rand() % 3]);
        }
        else if (strstr(input, "hello") != NULL) {
            const char *responses[] = {
                "Hello! How are you?",
                "Hey there!",
                "Hi! Nice to see you."
            };
            printf("Bot: %s\n", responses[rand() % 3]);
        }
        else if (strstr(input, "help") != NULL) {
            const char *responses[] = {
                "Sure! What do you want to talk about?",
                "Of course, I’m here to help.",
                "Go ahead, I’m listening."
            };
            printf("Bot: %s\n", responses[rand() % 3]);
        }
        else {
            printf("Bot: Hmm, I don’t know what to say.\n");
        }
    }

    return 0;
}
