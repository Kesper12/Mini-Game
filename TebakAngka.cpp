#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main()
{
  srand(time(0));
  int angkaRahasia = rand() % 100 + 1;
  int tebakan = 0;

  cout << "Tebak Angka antara 1 sampai 100!\n";
  do
  {
    cout << "Masukkan Tebakanmu: ";
    cin >> tebakan;

    if (cin.fail())
    {
      cin.clear();
      cin.ignore(10000, '\n');
      cout << "input tidak valid! harus masukan angka.\n";
      continue;
    }

    if (tebakan > angkaRahasia)
    {
      cout << "Angka Terlalu besar! coba lagi.\n";
    }
    else if (tebakan < angkaRahasia)
    {
      cout << "Angka Terlalu Kecil! coba lagi.\n";
    }
    else
    {
      cout << "Selamat! Tebakanmu benar.\n";
    }
  } while (tebakan != angkaRahasia);
  return 0;
}