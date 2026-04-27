#include <iostream>
#include<cmath>
using namespace std;

int main()
{
    int a = 0;
    cin >> a;
    char diamond[2*a-1][2*a-1];
    for(int i=0;i<2*a-1;i++){
        for(int j=0;j<2*a-1;j++){
            if(abs(i-a+1)+abs(j-a+1) == (a-1)){
                    diamond[i][j]='*';

            }
            else{
                diamond[i][j]=' ';

            }
        }
    }
    for(int m=0;m<2*a-1;m++){
        for(int n=0;n<2*a-1;n++){
            cout<<diamond[m][n];

        }
        cout<<endl;
    }
}
