#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char buffer[1024];

    printf("=== ARP Table Display Tool ===\n\n");

    // Run the "arp -n" command and read output
    fp = popen("ip neigh", "r");
    if (fp == NULL) {
        perror("popen failed");
        return 1;
    }

    // Read and print the output line by line
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    pclose(fp);
    return 0;
}

