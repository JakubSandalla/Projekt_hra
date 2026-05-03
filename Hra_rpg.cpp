#include <iostream>
using namespace std;

int main(){
int Vyber_postavy;

cout << "Výtej v mé høe!" << endl;

do{
Vyber_postavy = 0;
cout << "Vyber si postavu: 1 - Tank, 2 - Archer, 3 - Assasin, 4 - Monk: ";
cin >> Vyber_postavy;

if (Vyber_postavy <= 0 || Vyber_postavy > 4){
    cout << "Neplatna postava!" << endl;
}

}while(Vyber_postavy > 4 || Vyber_postavy <= 0);
return 0;
}
