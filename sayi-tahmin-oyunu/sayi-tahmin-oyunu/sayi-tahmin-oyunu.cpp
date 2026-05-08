// sayi-tahmin-oyunu.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{

    char tekrar;

    do {


        srand(time(0));

        int hedef = rand() % 100 + 1;
        int tahmin;
        int deneme = 0;

        cout << "Sayi tahmin oyununa hosgeldin.\n";

        while (true) {

            cout << "\nBir sayi tahmin et (1,100): ";
            cin >> tahmin;

            deneme++;

            if (tahmin > hedef) {
                cout << "\nDaha kucuk sayi gir\n";
            }

            else if (tahmin < hedef) {
                cout << "\nDaha buyuk sayi gir\n";
            }

            else {
                cout << "\nTebrikler dogru bildiniz\n\n";
                cout << deneme << ".Denemede bildin.\n";
                break;
            }
        }

        cout << "\nTekrar oynamak istermisin(E/H): ";
        cin >> tekrar;

    } while (tekrar == 'E' || tekrar == 'e');

    cout << "\nOyun bitti";

    return 0;

}

