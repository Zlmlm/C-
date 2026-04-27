#include <iostream>

using namespace std;

int main()
{
    int year;
    cout << "Please give me year,and I will judge whether it is leap year:" << endl;
    cin >> year ;
    bool isleap = false;
    if ((year%4==0&&year%100!=0)||year%400==0)
    {
        isleap = true;
    }
    if(isleap)
    {
        cout<<"it is a leap year."<<endl;
    }
    else
    {
        cout<<"it is not a leap year."<<endl;
    }
    return 0;
}
