#include <iostream>
#include <string>
using namespace std;


int silnia(int n) {
	if (n == 0) {
		return 1;
	}
	else {
		return n * silnia(n - 1);
	}
}

void choinka(int spacja, int gwiazdki) {
	if (gwiazdki < 1) return;
	choinka(spacja + 1, gwiazdki - 2);
	for (int i = 0; i < spacja; i++) (cout << " ");
	for (int i = 0; i < gwiazdki; i++) (cout << "*");
	cout << endl;
}

int ile_gwiazdek(int n) {
	int wynik = 1;
	for (int i = 1; i < n; i++) (wynik = wynik + 2);
	return wynik;
}

int main()
{
	/*string Text;
	getline(cin, Text);
	Text.length(); // zwraca liczbe znakow
	string ni = "Tereferekukuryku";
	string zmienna = ni.substr(8, 6);
	zmienna = ni.substr(8);
	int location = ni.find("kukuryku", 0); // szuka tego ciagu znaku i zwraca 0 pozycje z niego (w tym przypadku k)*/


	// Zadanie 1

	int n;
	cout << "Podaj wysokosc choinki: ";
	cin >> n;
	choinka(0, ile_gwiazdek(n));
	
}