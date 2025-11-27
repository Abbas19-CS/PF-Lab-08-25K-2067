#include <stdio.h>
int main() {
    float temp[3][3][3];
    int i, j, k, hot_layer = 0;
    float sum, layerAvg[3], maxTemp = -999;
    int x = 0, y = 0, z = 0;
 
    printf("Enter Temperature Values for 3 Layers (3x3 each)\n");
 
    for (i = 0; i < 3; i++) {
        printf("\nEnter temperatures for Layer %d (9 values):\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("  Layer %d - Row %d, Col %d: ", i + 1, j + 1, k + 1);
                scanf("%f", &temp[i][j][k]);
            }
        }
    }

    for (i = 0; i < 3; i++) {
        sum = 0;
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                sum += temp[i][j][k];

                if (temp[i][j][k] > maxTemp) {
                    maxTemp = temp[i][j][k];
                    x = i; y = j; z = k;
                }
            }
        }
        layerAvg[i] = sum / 9.0;
    }

    if (layerAvg[1] > layerAvg[0] && layerAvg[1] > layerAvg[2])
        hot_layer = 1;
    else if (layerAvg[2] > layerAvg[0] && layerAvg[2] > layerAvg[1])
        hot_layer = 2;
    else
        hot_layer = 0;

   printf("\n=== Average Temperature per Layer ===\n");
    for (i = 0; i < 3; i++)
        printf("Layer %d Average = %.2f\n", i + 1, layerAvg[i]);

    printf("\nHottest Layer: %d\n", hot_layer + 1);
    printf("Maximum Temperature: %.2f at (Layer %d, Row %d, Col %d)\n",
           maxTemp, x + 1, y + 1, z + 1);

    return 0;
}

