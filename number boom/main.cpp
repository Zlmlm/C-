#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main()
{
    int a = rand()%100+1;
    int m = 1;
    int n = 100;
    int shuzi;
    while (1)
    {
            cout<<"Please choose your number from "<<m<<"to"<<n<<":"<<endl;
            cin >> shuzi;
            if (shuzi < m or shuzi > n)
            {
                cout <<"error"<<endl;
                break;
            }
            if (shuzi > a)
            {
                n = shuzi - 1;
            }
            else if (shuzi == a)
            {
                cout <<"boom"<<endl;
                break;
            }
            else if (shuzi < a)
            {
                m = shuzi + 1;
            }
    }
    Sleep (10000);

    return 0;
}
