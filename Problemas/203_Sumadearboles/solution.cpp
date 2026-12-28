#include <iostream>

using namespace std;

struct Nodo
{
    int valor;
    int altura;
    int izq, der;
};
int numNodos,numNodos2,numNodos3;
int menos1;
Nodo arbol[10000];
Nodo arbol2[10000];
Nodo arbol3[10000];
int c;

int calcular(int r1, int r2){
    if(r1 == -1 && r2 == -1){
        menos1++;
        return -1;
    }
    int pos = numNodos3;
    numNodos3++;
    if(r1 != -1 && r2 != -1){
        arbol3[pos].valor = arbol2[r2].valor + arbol[r1].valor;
        arbol3[pos].izq = calcular(arbol[r1].izq, arbol2[r2].izq);
        arbol3[pos].der = calcular(arbol[r1].der, arbol2[r2].der);
    }else if(r1 == -1 && r2 != -1){
        arbol3[pos].valor = arbol2[r2].valor;
        arbol3[pos].izq = calcular(r1, arbol2[r2].izq);
        arbol3[pos].der = calcular(r1, arbol2[r2].der);
    }else if(r1 != -1 && r2 == -1){
        arbol3[pos].valor = arbol[r1].valor;
        arbol3[pos].izq = calcular(arbol[r1].izq, r2);
        arbol3[pos].der = calcular(arbol[r1].der, r2);
    }
    
    return pos;


}
void imprimir(int r3){
    if(r3 == -1){
        menos1--;
        cout << "-1";
        if(menos1 != 0){
            cout << " ";
        }
    }else{
        numNodos3--;
        cout << arbol3[r3].valor << " ";
        imprimir(arbol3[r3].izq);
        imprimir(arbol3[r3].der);
    }
    
}


int leer1(int i){
    cin >> c;
    if(c == -1){
        return -1;
    }
    int pos = numNodos;
    numNodos++;
    arbol[pos].valor = c;
    arbol[pos].altura = i;
    arbol[pos].izq = leer1(i+1);
    arbol[pos].der = leer1(i+1);
    return pos;
}

int leer2(int i){
    cin >> c;
    if(c == -1){
        return -1;
    }
    int pos = numNodos2;
    numNodos2++;
    arbol2[pos].valor = c;
    arbol2[pos].altura = i;
    arbol2[pos].izq = leer2(i+1);
    arbol2[pos].der = leer2(i+1);
    return pos;
}




int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int raiz1;
    int raiz2;
    int raiz3;
    while(true){
        numNodos2 = numNodos= numNodos3 = menos1 = 0;
        raiz1 = leer1(0);
        raiz2 = leer2(0);
        if(raiz1 == -1 && raiz2 == -1){
            break;
        }
        raiz3 = calcular(raiz1, raiz2);
        imprimir(raiz3);
        cout << "\n";

    }
}$