#include <iostream>
using namespace std;


int n;
int *v;

void aloca_coloca(){

    v = (int*) malloc(n *sizeof(int));

    for(int i = 0; i < n; i++){
        v[i] = i;
    }

}
void imprime_vetor(){
    for(int i = 0; i < n; i++){
    cout << v[i] << endl;
    }
}
int main(){
    cin >> n;

    aloca_coloca();
    imprime_vetor();
}