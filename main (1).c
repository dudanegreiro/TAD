#include "TPonto.h"
#include <stdio.h>
int main(){
    TPonto *ponto1 = TPonto_create(0.2, 2.5);
    TPonto *ponto2 = TPonto_create (3.0, 4.5);

    TPonto_print(ponto1);
    TPonto_set_x(ponto1, 2.0);
    TPonto_print(ponto1);

    float local_x;
    TPonto_get_x(ponto1, &local_x);
    printf("Valor recuperado de x: %f\n", local_x);

    float distance = TPonto_distance(ponto1, ponto2); 
    printf("%.2f", distance);

    float plocal_x = 0;
    float plocal_y = 0;
    TPonto_get_x(ponto1, &plocal_x);
    TPonto_get_y(ponto2, &plocal_y );
    printf("ponto1.x =%.2f, ponto2.y = %.2f", plocal_x, plocal_y);

    TPonto_delete(ponto1);
    TPonto_delete(ponto2);

    return 0;
}