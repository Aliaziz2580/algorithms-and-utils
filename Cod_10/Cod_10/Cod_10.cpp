
#include <iostream>
using namespace std;


struct tarih
{
    int day;
    int month;
    int year;
};
int read(string j)
{
    int g;

    cout << j;
    cin >> g;
    return g;
}
bool isleap(int yer)
{



    return (yer % 4 == 0 && yer % 100 != 0) || (yer % 400 == 0);

}
short printgon(int namper, int ay)
{
    if (ay < 1 || ay > 12)
    {
        return 0;
    }
    short arri[12] = { 31 ,28 , 31 , 30 , 31 , 30 , 31 , 31 , 30 , 31 , 30 , 31 };


    return (ay == 2) ? (isleap(namper) ? 29 : 28) : arri[ay - 1];



}


int print(int day, int month, int year)
{
    short siz = 0;


    for (int g = 1; g < month; g++)
    {
        siz += printgon(year, g);


    }
    siz += day;
    return siz;

}
tarih printyears(int year, int days)
{
    tarih tar;
  
    int day = days;
    int daysiz = 0;


    tar.month = 1;
    tar.year = year;
    while ( true)
    {
        daysiz = printgon(tar.month, year);
        
        if (day > daysiz)
        {
            day -= daysiz;
            tar.month++;
        }
        else
        {
            tar.day = day;
            break;
        }
    
    
   }
    return tar;
}


int main()
{
    int day = read(" intar your day ? ");
    int month = read(" intar yuor month ? ");
    int year = read(" intar your year ? ");
    int days = print(day, month, year);


    printf(" your tarih  in yer = %d \n\n", days);

    tarih tar;


  tar =  printyears(year, days);
  cout << tar.day << "/" << tar.month << "/" << tar.year << endl;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
