
#include <stdio.h>
#include <stdlib.h>

/* Structure to represent an affected region */
typedef struct {
    int id;
        int population;
            int severity;
                long priority_score;
                    int allocated;
                    } Region;

                    /* Function to compare regions for sorting based on priority score (descending) */
                    int compareRegions(const void *a, const void *b) {
                        Region *r1 = (Region *)a;
                            Region *r2 = (Region *)b;
                                return (r2->priority_score - r1->priority_score);
                                }

                                int main() {
                                    int n;
                                        long total_resources;

                                            printf("--- Disaster Relief Distribution System ---\n");
                                                printf("Enter number of affected regions: ");
                                                    scanf("%d", &n);

                                                        Region regions[n];

                                                            for (int i = 0; i < n; i++) {
                                                                    regions[i].id = i + 1;
                                                                            printf("\nRegion %d:\n", i + 1);
                                                                                    printf("  Population affected: ");
                                                                                            scanf("%d", &regions[i].population);
                                                                                                    printf("  Severity level (1-10): ");
                                                                                                            scanf("%d", &regions[i].severity);
                                                                                                                    
                                                                                                                            /* Calculate priority score: Greedy heuristic */
                                                                                                                                    regions[i].priority_score = (long)regions[i].population * regions[i].severity;
                                                                                                                                            regions[i].allocated = 0;
                                                                                                                                                }

                                                                                                                                                    printf("\nEnter total available relief resources: ");
                                                                                                                                                        scanf("%ld", &total_resources);

                                                                                                                                                            /* Sort regions by priority score using the greedy strategy */
                                                                                                                                                                qsort(regions, n, sizeof(Region), compareRegions);

                                                                                                                                                                    /* Allocate resources */
                                                                                                                                                                        long remaining = total_resources;
                                                                                                                                                                            long total_helped = 0;

                                                                                                                                                                                for (int i = 0; i < n; i++) {
                                                                                                                                                                                        if (remaining <= 0) break;

                                                                                                                                                                                                if (remaining >= regions[i].population) {
                                                                                                                                                                                                            regions[i].allocated = regions[i].population;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                regions[i].allocated = (int)remaining;
                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                remaining -= regions[i].allocated;
                                                                                                                                                                                                                                                        total_helped += regions[i].allocated;
                                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                                /* Print Allocation Report */
                                                                                                                                                                                                                                                                    printf("\n--- Resource Allocation Report ---\n");
                                                                                                                                                                                                                                                                        printf("ID\tPriority\tAllocated\n");
                                                                                                                                                                                                                                                                            for (int i = 0; i < n; i++) {
                                                                                                                                                                                                                                                                                    printf("%d\t%ld\t\t%d\n", regions[i].id, regions[i].priority_score, regions[i].allocated);
                                                                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                                                            printf("\nTotal people helped: %ld\n", total_helped);
                                                                                                                                                                                                                                                                                                printf("Remaining resources: %ld\n", remaining);

                                                                                                                                                                                                                                                                                                    return 0;
                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                    