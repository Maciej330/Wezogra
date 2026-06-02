#include<iostream>
#include<conio.h>
#include<thread>
#include<cstdlib>
#include<chrono>
#include<string>
using namespace std;
int t[10][10], dlugosc = 4, kolumna[100], wiersz[100], kglowa, wglowa;
char klawisz;
string pole;
void kierunek()
{
    while(true){
        if(_kbhit()){
            klawisz = _getch();
        }
    }
}
void waz()
{
    while(true){
            for(int w=0;w<10;w++){
                for(int k=0;k<10;k++){

                }
            }



    while(true)
    {

        for(int i=16;i>0;i--) cout<<"# ";
        cout<<endl;
        for(int w=0;w<10;w++){
            cout<< "#";
            for(int k=0;k<10;k++){
                if(t[w][k]==0) pole = " ";
                if(t[w][k]==1) pole = "O";
                if(t[w][k]==2) pole = "A";
                cout<< "[" << pole << "]";
            }
            cout << "#" << endl;
        }
        for(int i=16;i>0;i--) cout<<" #";
        this_thread::sleep_for(200ms);
        system("cls");
    }

}

int main()
{
    kolumna[0]=5, kolumna[1]=5, kolumna[2]=5, kolumna[3]=5;
    wiersz[0]=5, wiersz[1]=6, wiersz[2]=7, wiersz[3]=8;
    kglowa=5, wglowa=4;
    for(int i=4;i<100;i++){
        wiersz[i]=111;
        kolumna[i]=111;
    }
    thread f1(kierunek);
    thread f2(waz);
    f1.join();
    f2.join();
}

