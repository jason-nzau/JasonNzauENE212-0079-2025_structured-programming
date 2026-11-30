#include <stdio.h>

#define BUFFER_SIZE 5

int main() {
    int buffer[BUFFER_SIZE];
    int head = 0;
    int count = 0;
    int value, i, choice;

    while (1) {
        printf("\n--- Circular Buffer (Max %d) ---\n", BUFFER_SIZE);
        printf("1. Insert new sample\n");
        printf("2. Print all samples\n");
        printf("3. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter sensor value: ");
            scanf("%d", &value);

            buffer[head] = value;

            head = head + 1;
            if (head == BUFFER_SIZE) {
                head = 0;
            }

            if (count < BUFFER_SIZE) {
                count++;
            }
            printf("Value inserted.\n");
        }
        else if (choice == 2) {
            if (count == 0) {
                printf("Buffer is empty.\n");
            } else {
                int start;
                start = head - count;
                if (start < 0) {
                    start = start + BUFFER_SIZE;
                }

                printf("Buffer (oldest to newest): ");
                for (i = 0; i < count; i++) {
                    int index = (start + i) % BUFFER_SIZE;
                    printf("%d ", buffer[index]);
                }
                printf("\n");
            }
        }
        else if (choice == 3) {
            break;
        }
    }
    return 0;
}
