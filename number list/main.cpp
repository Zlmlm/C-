#include <iostream>

using namespace std;
const int N = 1e7;
int b[N];
int main()
{
    for(int i=0;i<=9;i++){
        int a;
        cin>>a;
        b[a]++;
    }
    /*for(int i=0;i<=9;i++){
        for(int j=i;j<=9;j++){
            if(a[i]>a[j]){
                int m;
                m=a[j];
                a[j]=a[i];
                a[i]=m;
            }

        }
    }

    for(int i=0;i<=9;i++){
        cout<<a[i]<<endl;
    }*/
    for(int i=0;i<=N-1;i++){
        while(b[i]>0){
            cout<<i<<" ";
            b[i]--;
        }

    }

    return 0;
}
