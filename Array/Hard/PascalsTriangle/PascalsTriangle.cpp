#include <iostream> 
using namespace std;


int calcPascal(int n , int r){

    int num = 1;
    int den = 1;

    for(int i = 0 ; i < r ; i++)
    {
        num = num*(n-i);
        den = den*(i+1);
    }

    return num/den;

}

int main(){

    int n = 10 ;
    int r = 3 ;

    cout << calcPascal(n,r) << endl;
    
}