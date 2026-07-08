#include <stdio.h>
//Funciones (módulos) para el cálculo de las calificaciones
float calculoPromUnidad (int x);
float calcularACD ();
float calcularAPE ();
float calcularAA();
float calcularES();
void calcularNotaCualitativa (float nota);
int main (){
    //Valor fijo de las unidades 
    const int NUMEROUNIDAD=3;
    int i;
    //Bucle para iterar el numero de unidades
    float nf, u, acumulador=0;
    for (i=1; i <= NUMEROUNIDAD; i++){
        u =calculoPromUnidad (i);
        acumulador = acumulador + u;
    }
    //Cálculo del promedio final del ciclo
    nf = (acumulador/3);
    calcularNotaCualitativa(nf);
    return 0;
}
//Cálculo de pormedio por unidad
float calculoPromUnidad (int x){
    float pACD, pAPE, pAA, pES, p;
    printf ("\n*Promedio final de la unidad %i*", x);
    pACD = calcularACD();
    pAPE =calcularAPE();
    pAA = calcularAA();
    pES = calcularES();
    p = (pACD + pAPE + pAA + pES);
    printf ("\nNOTA FINAL UNIDAD: %.2f", p);
    return p;    
}
//(Función) Cálculo de las actividades del ACD
float calcularACD (){
    float pACD, x, contador =1,suma=0;
    int a;
    do {
        printf ("\nIngrese el numero de actividades correspondientes a los ACD para calcular:");
        scanf ("%i", &a);
    }while (a<=0);

    for ( contador=1; contador<=a; contador ++){
        do{
        printf ("\nIngrese la nota de la Actividades Contacto Docente:", contador);  
        scanf("%f", &x);
        if (x<0 || x>10) {
            printf("\nNota no valido, la nota debe estar entre 0 y 10.\n");
        }
        }while (x<0 || x>10);
        suma = suma + x;
    } 
    // Cálculo de promedio y aplicación del ponderado
    pACD = (suma / a)*0.20;
    printf ("\nEl ponderado de ACD es %f ",pACD);
    return pACD;
}
//(Función) Cálculo de las actividades del APE
float calcularAPE (){
    float pAPE, x, contador =1,suma=0;
    int a;
    do {
        printf ("\nIngrese el numero de actividades correspondiente a los APE para calcular:");
        scanf ("%i", &a);
    }while (a<=0);

    for ( contador=1; contador<=a; contador ++){
        do{
        printf ("\nIngrese la nota de las Actividades Practicas Experimentales:", contador);  
        scanf("%f", &x);
        if (x<0 || x>10) {
            printf("\nNota no valido, la nota debe estar entre 0 y 10.\n");
        }
        }while (x<0 || x>10);
        suma = suma + x;
    } 
    // Cálculo de promedio y aplicación del ponderado
    pAPE = (suma / a)*0.25;
    printf ("\nEl ponderado de APE es %f \n",pAPE);
    return pAPE;
}
//(Función) Cálculo de las actividades del AA
float calcularAA (){
    float pAA, x, contador =1,suma=0;
    int a;
    do {
        printf ("\nIngrese el numero de actividades correspondientes a los AA para calcular:");
        scanf ("%i", &a);
    }while (a<=0);

    for ( contador=1; contador<=a; contador ++){
        do{
        printf ("\nIngrese la nota de las Actividades Autonomas:", contador);  
        scanf("%f", &x);
        if (x<0 || x>10) {
            printf("\nNota no valido, la nota debe estar entre 0 y 10.\n");
        }
        }while (x<0 || x>10);
        suma = suma + x;
    }
    //// Cálculo de promedio y aplicación del ponderado 
    pAA = (suma / a)*0.20;
    printf ("\nEl ponderado de AA es %f ",pAA);
    return pAA;
}
//(Función) Cálculo de la evaluación sumativa junto con el portafolio
float calcularES (){
    float pES, x, e, a, b, promedio;
    do {
        printf ("\nIngrese el porcentaje que equivale a portafolio entre 0 y 10:");
        scanf ("%f", &a);
        if (x<0 || x>1) {
            printf("\nPorcentaje no valido, el porcentaje debe estar entre 0 y 1.\n");
        }
    }while (a<0 || a>1);
    b = 1-a;
    do { 
    printf ("\nIngrese la nota del portafolio:", x);
    scanf ("%f", &x);
    if (x<0 || x>10) {
            printf("\nNota no valido, la nota debe estar entre 0 y 10.\n");
        }
    }while(x<0 || x>10);
    do{
    printf ("\nIngrese la nota de la evaluacion sumativa:", x);
    scanf ("%f", &e);
    if (x<0 || x>10) {
            printf("\nNota no valido, la nota debe estar entre 0 y 10.\n");
        }
    }while (e<0 || e>10);
    // Cálculo de promedio y aplicación del ponderado
    pES = ((x*a)+ (e*b))* 0.35;
    printf ("\nEl ponderado de la evaluacion sumativa es %f",pES);
    return pES;
}
//(Función) Cálcula la nota cualitativa del ciclo
void calcularNotaCualitativa(float nota){
    printf ("\nPromedio final de ciclo es: %.2f ", nota);
    if (nota >=7){
        printf ("\nAPROBADO\n");
    }else if (nota >= 2.5 && nota < 7){
        printf ("\nSUPLETORIO\n");
    }else{
        printf ("\nREPROBADO\n");
    }


}




