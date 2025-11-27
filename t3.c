#include <stdio.h>
int main() {
    int sales[4][5];                
    int salesmanTotal[4] = {0};     
    int productTotal[5] = {0};      
    int i, j;

    for (i = 0; i < 4; i++) {
        printf("\nSales for Salesman %d\n", i + 1);
        for (j = 0; j < 5; j++) {
            printf("Enter amount of Product %d sold by Salesman %d: ", j + 1, i + 1);
            scanf("%d", &sales[i][j]);
        }
    }
    
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 5; j++) {
            salesmanTotal[i] += sales[i][j];
            productTotal[j] += sales[i][j];
        }
    }

    int topProduct = 0;
    int maxProductSale = productTotal[0];
    for (j = 1; j < 5; j++) {
        if (productTotal[j] > maxProductSale) {
            maxProductSale = productTotal[j];
            topProduct = j;
        }
    }
    
    int topSalesman = 0;
    int maxSaleForTopProduct = sales[0][topProduct];
    for (i = 1; i < 4; i++) {
        if (sales[i][topProduct] > maxSaleForTopProduct) {
            maxSaleForTopProduct = sales[i][topProduct];
            topSalesman = i;
        }
    }

    printf("\n--- TOTAL SALES PER SALESMAN ---\n");
    for (i = 0; i < 4; i++) {
        printf("Salesman %d Total Sales = %d", i + 1, salesmanTotal[i]);
        if (salesmanTotal[i] > 10000) {
            printf("   Bonus 10%% applied (New Total = %.0f)", salesmanTotal[i] * 1.10);
        }
        printf("\n");
    }

    printf("\n=== TOTAL SALES PER PRODUCT ===\n");
    for (j = 0; j < 5; j++) {
        printf("Product %d Total Sales = %d\n", j + 1, productTotal[j]);
    }

    printf("\n=== SUMMARY ===\n");
    printf("Top Selling Product: Product %d with total sales = %d\n", topProduct + 1, maxProductSale);
    printf("Salesman who sold Product %d the most: Salesman %d (Sold = %d)\n",
           topProduct + 1, topSalesman + 1, maxSaleForTopProduct);

    return 0;
}

