#include <iostream>
#include <vector>
#include <algorithm>

bool factible(int x, std::vector<int>& vector, int p){
    int total = 0;
    for(int i = 0; i < vector.size(); i++){
        total += (vector.at(i)+x-1)/x;
        if(total > p){
            return false;
        }
    }
    return true;
}

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::vector<int> vector;
    int p,q,elem,max;
    
    while(std::cin >> p >> q){
        max = 0;
        for(int i = 0; i < q; i++){
            std::cin >> elem;
            if(elem > max){
                max = elem;
            }
            vector.push_back(elem);
        }
        int i = 1;
        int j = max;
        while(i < j){
            int medio = (i+j) / 2;
            if(factible(medio, vector, p)){
                j = medio;
            }else{
                i = medio+1;
            }
        }
        std::cout << i << '\n';
        vector.clear();
    }


    return 0;
}$