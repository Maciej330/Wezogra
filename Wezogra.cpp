#include<iostream>
#include <thread>
#include <conio.h>
using namespace std;
int waz[10000];
char klawisz;

void kierunek()
{
    while(true){
        klawisz = getch();
    }

}

void plansza()
{
    for(int i=50;i>0;i--){
        cout<<"# ";
    }
    for(int i=0;i<100;i++){
        for(int j=0;j<100;j++){
            cout<<"["<<t[i][j]<<"]";
        }
        cout<<endl;
    }
}


int main()
{
    for(int i=0;i<100;i++){
        for(int j=0;j<100;j++){
            t[i][j]=" ";
        }
    }
    thread watek1(waz);
    thread watek2(plansza);
    watek1.join();
    watek2.join();
}
