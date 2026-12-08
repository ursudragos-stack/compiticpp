#include <iostream>
using namespace std;

int main()
{
   double somma, imposta;

  cout << "Inserisci la somma di denaro: ";
cin >> somma;

 imposta = 0;

if (somma <= 5000)
{
    imposta = somma * 0.05;
}
else if (somma <= 15000)
{
    imposta = 5000 * 0.05 + (somma-5000) * 0.08;
}
else if (somma <= 25000)
{
 imposta = 5000 * 0.05 + 10000 * 0.08 + (somma-15000) * 0.18;
}
else if (somma <= 35000)
{
  imposta = 5000 * 0.05 + 10000 * 0.08 + 10000 * 0.18 + (somma-25000) * 0.24;
}
else
{
imposta = 5000 * 0.05 + 10000 * 0.08 + 10000 * 0.18 + 10000 * 0.24 + (somma-35000) * 0.36;
}
   cout << "Imposta da pagare: " << imposta << endl;
cout << "Somma netta: " << somma - imposta << endl;

}
