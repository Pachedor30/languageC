#include <iostream>
using namespace std;

int main()
{
    int a, b, r;
    cout << "Calcul du PGCD d'un nombre\n";

    do
    {
        cout << "Entrez deux valeurs entieres positives svp: ";
        cin >> a >> b;
    } while (a <= 0 || b <= 0);

    do
    {
        r = a % b;
        if (r != 0)
        {
            a = b;
            b = r;
        }
    } while (r != 0);

    cout << "PGCD: " << b;

    return 0;
}
