#include <iostream>
using namespace std;

int main()
{
string nome;
double prezzo;
string pagamento;

  
  cout << "Inserisci il nome del prodotto: ";
cin >> nome;

 cout << "Inserisci il prezzo del prodotto: ";
   cin >> prezzo;


   cout << "Pagamento in contanti? S/N: ";
cin >> pagamento;

if (prezzo > 3000)
{
    prezzo = prezzo
  prezzo * 0.06;
}
if (pagamento == "S")
{
  prezzo = prezzo
 prezzo * 0.02;
}
    
  cout << "Prodotto: " << nome << endl;
  cout << "Prezzo da pagare: " << prezzo << endl;

}
