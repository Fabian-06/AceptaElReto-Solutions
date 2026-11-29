#include <iostream>
#include <vector>
#include <queue>


using namespace std;

int recursiva(int posX1, int posX2, int posY1, int posY2, int arrayX[], int arrayY[],int n, int i){
    if(n == i){
        return 0;
    }
    int camino1 = recursiva(arrayX[i], posX2,arrayY[i],posY2, arrayX,arrayY,n,i+1) + abs(posX1-arrayX[i]) + abs(posY1-arrayY[i]);
    int camino2 = recursiva(posX1, arrayX[i],posY1,arrayY[i], arrayX,arrayY,n,i+1) + abs(posX2-arrayX[i]) + abs(posY2-arrayY[i]);
    return min(camino1,camino2);

    
}


int main(){
    int casos, n;
    cin >> casos;
    int posX1, posX2, posY1, posY2;
    int arrayX[500];
    int arrayY[500];
    while(casos != 0){
        cin >> n;
        posX1 = posX2 = posY1 = posY2 = 0;
        for(int i = 0; i < n; i++){
            cin >> arrayX[i] >> arrayY[i];
            
        }
        cout << recursiva(posX1,posX2,posY1,posY2,arrayX,arrayY,n,0) << "\n";

        casos--;
    }
}