#ifndef DSL_H
#define DSL_H



typedef struct{
    char nome[10]; //TAB,FUND
    char flags[20]; 
} Tipo;

typedef struct {
    char tipo[10]; //TAB,FUND
     int nCartas;
}Init;


typedef struct{
    char origem[10];
    char destino[20];
    char flags[20];
} Mov;



typedef struct {
    char origem[10];
    char destino[10];
    char flags[20];

}AutoRegra;



typedef struct {
 char tipo[10];
 int numero;
}Win;







#endif