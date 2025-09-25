/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

struct activity {
    int start, finish, name, profit;
};

int comp(const void* a, const void* b) {
    struct activity *a1 = (struct activity *)a;
    struct activity *a2 = (struct activity *)b;
    return (a1->finish - a2->finish);
}

int activitySelection(int n, struct activity arr[], int selected[]) {
    int totalprofit = 0;
    int i, j = 1, k = 0; // j is the index for selected[], k for last selected activity
    selected[0] = arr[0].name;
    totalprofit = arr[0].profit;

    for (i = 1; i < n; i++) {
        if (arr[i].start >= arr[k].finish) {
            selected[j] = arr[i].name;
            totalprofit += arr[i].profit;
            k = i;
            j++;
        }
    }
    return totalprofit;
}

int main() {
    int n = 11;
    struct activity arr[] = {
        {1, 4, 1, 10}, {3, 5, 2, 15}, {0, 6, 3, 14}, {5, 7, 4, 12}, {3, 9, 5, 20},
        {5, 9, 6, 30}, {6, 10, 7, 32}, {8, 11, 8, 28}, {8, 12, 9, 30}, {2, 14, 10, 40},
        {12, 16, 11, 45}
    };
    int selected[n]; // store selected activity names
    for (int i = 0; i < n; i++) selected[i] = 0; // initialize to 0

    // Sort activities by finish time
    qsort(arr, n, sizeof(arr[0]), comp);

    // Call activitySelection
    int profit = activitySelection(n, arr, selected);

    printf("Total Profit: %d\n", profit);
    printf("Selected Activities: ");
    for (int i = 0; i < n; i++) {
        if (selected[i] != 0) {
            printf("%d ", selected[i]);
        }
    }
    printf("\n");

    return 0;
}
