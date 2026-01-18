#include <stdio.h>

int main()
{
    int n;
    printf("N_ter side length :");
    scanf(" %d", &n);
     
    for (int i = 1; i <= n; i++)
    { int a= 1;
        for (int j = 1; j <= n; j++)
       { int d = a+64;
        char ch = (char)d;
        printf("%c ",ch);
        a ++;
        }
        printf("\n");
    }
    
    return 0;
}


// c++ code  >>>

/*


#include <iostream>
using namespace std;
int main() {

    int n ;
    cout<< "Enter side lenght: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            char ch = 'A'+j ;
            cout<< ch <<"  ";
        }
        cout<<endl;
    }
     return 0;
}


*/