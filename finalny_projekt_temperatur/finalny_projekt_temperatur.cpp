#include <iostream>
#include <stdlib.h>
#include <windows.h>
using namespace std;

int dataCounter = 0; //zmienna liczaca ilosc zapelnionych miejsc w pamieci
int opisik; // zmienna odpowiedzialna za poprawna numeracje w historii
double tabw[100]; // tablica na pamiec temp
char tabj[100]; //tablica na jednostki temp
int i = 0;
int entityToRemove; //wybor jaka linijka ma zostac usunieta

//sprawdzanie podanej temp
int check(float temp, char stopnie) {
	if (temp < 0 && stopnie == 'K')
		return 0;
	else if (temp < -273.15 && stopnie == 'C')
		return 0;
	else if (temp < -459.67 && stopnie == 'F')
		return 0;
	else
		return 1;
}

//wprowadzanie zmiennej dla fahr

int Fahr() {
	int F;
	cout << "Podaj temperature w stopniach Fahrenheit: " << endl;
	cin >> F;
	if (!check(F, 'F')) {
		cout << "Podana temperatura jest niepoprawna, program zostanie przerwany" << endl;
		return 0;
	}
	return F;
}
//wprowadzenie zmiennej dla celjuszy
int Celcjusz() {
	int C;
	cout << "Podaj temperature w stopniach Celcjusza: " << endl;
	cin >> C;
	if (!check(C, 'C')) {
		cout << "Podana temperatura jest niepoprawna, program zostanie przerwany" << endl;
		return 0;
	}
	return C;
}
//wprowadzenie zmiennej dla kelwin
int Kelwin() {
	int K;
	cout << "Podaj temperature w stopniach Kelwina: " << endl;
	cin >> K;
	if (!check(K, 'K')) {
		cout << "Podana temperatura jest niepoprawna, program zostanie przerwany" << endl;
		return 0;
	}
	return K;
}

//funkcja przeliczająca z fahr na celsius
void FtoC() {
	int F = Fahr();
	float C; //do zwrtacanie temp w celsius
	C = (F - 32.0) * 5.0 / 9.0;
	if (dataCounter < 100) {
		tabw[i] = F;
		tabj[i] = 'F';
		tabw[i + 1] = C;
		tabj[i + 1] = 'C';
	}
	else
		cout << "UWAGA! Przeliczenie nie moze zostac zapisane do historii, gdyz ta jest pelna. " << endl;
	cout << F << " stopni Fahrenheit to " << C << " stopni Celcjiusza." << endl;
	i = i + 2;
	dataCounter = dataCounter + 2;
}

//funkcja przeliczająca z fahr na kelwin
void FtoK() {
	int F = Fahr();
	float K;
	K = (F + 459.67) * 5.0 / 9.0;
	if (dataCounter < 100) {
		tabw[i] = F;
		tabj[i] = 'F';
		tabw[i + 1] = K;
		tabj[i + 1] = 'K';
	}
	else
		cout << "UWAGA! Przeliczenie nie moze zostac zapisane do historii, gdyz ta jest pelna. " << endl;
	cout << F << " stopni Fahrenheit to  " << K << " stopni Kelwina." << endl;
	i = i + 2;
	dataCounter = dataCounter + 2;
}

//funkcja przeliczająca z celcius na fahr
void CtoF() {
	int C = Celcjusz();
	float F;
	F = C * 9.0 / 5.0 + 32.0;
	if (dataCounter < 100) {
		tabw[i] = C;
		tabj[i] = 'C';
		tabw[i + 1] = F;
		tabj[i + 1] = 'F';
	}
	else
		cout << "UWAGA! Przeliczenie nie moze zostac zapisane do historii, gdyz ta jest pelna. " << endl;
	cout << C << " stopni Celcjusza to " << F << " stopni Fahrenheit." << endl;
	i = i + 2;
	dataCounter = dataCounter + 2;
}

//funkcja przeliczajaca z celsius to kelwin
void CtoK() {
	int C = Celcjusz();
	float K;
	K = C + 273.15;
	if (dataCounter < 100) {
		tabw[i] = C;
		tabj[i] = 'C';
		tabw[i + 1] = K;
		tabj[i + 1] = 'K';
	}
	else
		cout << "UWAGA! Przeliczenie nie moze zostac zapisane do historii, gdyz ta jest pelna. " << endl;
	cout << C << " stopni Celcjusza to " << K << " stopmi Kelwina." << endl;
	i = i + 2;
	dataCounter = dataCounter + 2;
}

//funkcja przeliczająca z Kelwin na celsius 
void KtoC() {
	int K = Kelwin();
	float C;
	C = K - 273.15;
	if (dataCounter < 100) {
		tabw[i] = K;
		tabj[i] = 'K';
		tabw[i + 1] = C;
		tabj[i + 1] = 'C';
	}
	else
		cout << "UWAGA! Przeliczenie nie moze zostac zapisane do historii, gdyz ta jest pelna. " << endl;
	cout << K << " stopni Kelwina to " << C << " stopni Celcjusza." << endl;
	i = i + 2;
	dataCounter = dataCounter + 2;
}

//funkcja przeliczająca z kelwin na fahr
void KtoF() {
	int K = Kelwin();
	float F;
	F = K * 9.0 / 5.0 - 459.67;
	if (dataCounter < 100) {
		tabw[i] = K;
		tabj[i] = 'K';
		tabw[i + 1] = F;
		tabj[i + 1] = 'F';
	}
	else
		cout << "UWAGA! Przeliczenie nie moze zostac zapisane do historii, gdyz ta jest pelna. " << endl;
	cout << K << " stopni Kelwina to " << F << " stopni Fahrenheit." << endl;
	i = i + 2;
	dataCounter = dataCounter + 2;
}

void menu() {
	cout << "1 --> Przelicz Fahr --> Celsius" << endl;
	cout << "2 --> Przelicz Fahr --> Kelwin" << endl;
	cout << "3 --> Przelicz Celsius --> Fahr" << endl;
	cout << "4 --> Przelicz Celsius --> Kelwin" << endl;
	cout << "5 --> Przelicz Kelwin --> Celsius" << endl;
	cout << "6 --> Przelicz Kelwin --> Fahr" << endl;
	cout << "7 --> Zakoncz dzialanie programu" << endl;
	cout << "8 --> Pokaz historie. " << endl;
	cout << "9 --> Losowe wypelnienie historii. " << endl;

}
// wybieranie jaka czesc historii chcemy wyswietlic
void podmenu() {
	cout << "1 --> Tylko C --> inne." << endl;
	cout << "2 --> Tylko F --> inne." << endl;
	cout << "3 --> Tylko K --> inne." << endl;
	cout << "4 --> Wyświetl całą historie." << endl;
}

//funkcja modyfikacji wpisu
void modyfikacja() {
	int decyzja;
	cout << "Ktory z punktow ma ulec modyfikacji: " << endl;
	int punkt; // zmienna z danymi punktu ktory ma byc edytowany
	cin >> punkt;
	if (punkt > dataCounter / 2 || punkt < 1) {
		while (punkt > dataCounter / 2 || punkt < 1) {
			cout << "Podany punkt nie istnieje. Czy chcialbys edytowac inny? (1 = tak, 0 = nie) " << endl;
			if (decyzja == 0) {
				cout << "Powrot do menu glownego." << endl;
				return;
			}

			if (decyzja == 1) {
				cout << "Prosze podac inny punkt." << endl;
				cin >> punkt;
			}

			cout << "Podaj pierwszą litere jednostki z jakiej ma nastapic konwercja, oraz tej w ktorej ma byc wynik" << endl;
			char jednostkaWe, jednostkaWy;
			cin >> jednostkaWe >> jednostkaWy;
			double temp1, temp2; //zmienne na temp wejsciowa i wyjsciowa
			if (jednostkaWe == 'C' || jednostkaWe == 'c') {
				temp1 = Celcjusz();
				if (jednostkaWy == 'F' || jednostkaWy == 'f')
					temp2 == temp1 * 9.0 / 5.0 + 32.0;
				if (jednostkaWy == 'K' || jednostkaWy == 'k')
					temp2 == temp1 + 273.15;
			}

			if (jednostkaWe == 'F' || jednostkaWe == 'f') {
				if (jednostkaWy == 'C' || jednostkaWy == 'c')
					temp2 = (temp1 - 32.0) * 5.0 / 9.0;
				if (jednostkaWy == 'K' || jednostkaWy == 'k')
					temp2 = (temp1 + 459.67) * 5.0 / 9.0;
			}

			if (jednostkaWe == 'K' || jednostkaWe == 'k') {
				if (jednostkaWy == 'C' || jednostkaWy == 'c')
					temp2 = temp1 - 273.15;
				if (jednostkaWy == 'F' || jednostkaWy == 'f')
					temp2 = temp1 * 9.0 / 5.0 - 459.67;
			}
			tabj[2*(punkt-1)] = jednostkaWe;
			tabj[2 * (punkt - 1) + 1] = jednostkaWy;
			tabw[2 * (punkt - 1)] = temp1;
			tabw[2 * (punkt - 1) + 1] = temp2;

			
		}
	}



} 

//funkcja losowego wypelniania histrorii
void uzupelnienie() {
	int a; // ile ma zostac dodane pozycji do histori
	cout << "Ile wierszy histori ma zostac wypelnionych" << endl;
	cin >> a;
	int wolneM = 100 - dataCounter; // ile miejsc zostało
	int wolneW = wolneM / 2;    // ile par mozna jeszcze zapisac

	if (a > wolneW) {
		cout << "Brak miejsca na " << a << " wpisow. Mozna zapisac tylko " << wolneW << "." << endl;
		cout << "Czy wygenerowac maksymalna mozliwa liczbe (" << wolneW << ")? (1 = tak, 0 = nie)" << endl;

		int decyzja;
		cin >> decyzja;

		if (decyzja == 0) {
			cout << "Powrot do menu glownego." << endl;
			return;
		}

		a = wolneW; // ograniczamy do maksymalnej liczby (na podstawie ilosci wolnych miejsc w historii
	}
	// generowanie losowych wpisów
	for (int k = 0; k < a; k++) {

		// losowanie jednostki nr 1, losowanie poprzez numery bo prosciej
		char jednostkaWe;
		int los = rand() % 3; // 0=C, 1=F, 2=K
		if (los == 0) jednostkaWe = 'C';
		else if (los == 1) jednostkaWe = 'F';
		else jednostkaWe = 'K';

		// losowanie temp
		int x;
		if (jednostkaWe == 'C') x = rand() % 1001 - 273;   // -273 do 727
		if (jednostkaWe == 'F') x = rand() % 1460 - 459;   // -459 do 1000
		if (jednostkaWe == 'K') x = rand() % 1001;         // 0 do 1000

		double temp = (double)x;

		//losowanie jednostki nr 2
		char jednostkaWy;
		do {
			int los2 = rand() % 3;
			if (los2 == 0) jednostkaWy = 'C';
			else if (los2 == 1) jednostkaWy = 'F';
			else jednostkaWy = 'K';
		} while (jednostkaWy == jednostkaWe);

		// wyknonanie dzialan, nie funkcjami bo tak wydawalo mi sie prosciej
		double wynik;

		if (jednostkaWe == 'C' && jednostkaWy == 'F')
			wynik = temp * 9.0 / 5.0 + 32.0;

		if (jednostkaWe == 'C' && jednostkaWy == 'K')
			wynik = temp + 273.15;

		if(jednostkaWe == 'F' && jednostkaWy == 'C')
			wynik = (temp - 32.0) * 5.0 / 9.0;

		if (jednostkaWe == 'F' && jednostkaWy == 'K') 
			wynik = (temp + 459.67) * 5.0 / 9.0;

		if (jednostkaWe == 'K' && jednostkaWy == 'C') 
			wynik = temp - 273.15;

		if (jednostkaWe == 'K' && jednostkaWy == 'F') 
			wynik = temp * 9.0 / 5.0 - 459.67;

		// wrzucenie do histori
		tabw[i] = temp;
		tabj[i] = jednostkaWe;
		tabw[i + 1] = wynik;
		tabj[i + 1] = jednostkaWy;  
		i += 2;
		dataCounter += 2;
	}

}


//funkcja usuwajaca z historii
void usuwanie() {
	cout << "Podaj numer linijki ktora ma zostac usunieta z historii: " << endl;
	cin >> entityToRemove;
	if (entityToRemove > dataCounter / 2 || entityToRemove < 1) {
		cout << "Podana pozycja nie istnieje w historii." << endl;
		return;
	}
	int indeks = (entityToRemove - 1) * 2; // indeks taki jaki ma etr na tablicach
	for (int i = indeks; i < dataCounter - 2; i++) {
		tabw[i] = tabw[i + 2];
		tabj[i] = tabj[i + 2];
	}
	dataCounter = dataCounter - 2; //zmiana licznika
	i = i - 2; //zmiana zmiennej globalnej uzywanej do zapisu
}

void historia() {
	int a;
	opisik = 1;
	for (int i = 0; i < dataCounter; i = i + 2) {
		cout << "< " << opisik << " >" << tabw[i] << tabj[i] << " = " << tabw[i + 1] << tabj[i + 1] << endl;
		opisik++;
	}
	Sleep(2000);
	cout << "Czy którys zapis z histori ma zostac usuniety? Jesli tak wybierz 0." << endl;
	cin >> a;
	if (a == 0) {
		usuwanie();
	}
}

//historia przeliczania tylko gdy odbywa się z C
void historiaC() {
	int a;
	for (int i = 0; i < dataCounter; i = i + 2) {
		if (tabj[i] == 'C') {
			cout << "< " << opisik << " >" << tabw[i] << tabj[i] << " = " << tabw[i + 1] << tabj[i + 1] << endl;
		}
		opisik++;
	}
	cout << "Czy którys zapis z histori ma zostac usuniety? Jesli tak wybierz 0." << endl;
	cin >> a;
	if (a == 0) {
		usuwanie();
	}
}
//historia przeliczania tylko gdy odbywa się z F
void historiaF() {
	int a;
	for (int i = 0; i < dataCounter; i = i + 2) {
		if (tabj[i] == 'F') {
			cout << "< " << opisik << " >" << tabw[i] << tabj[i] << " = " << tabw[i + 1] << tabj[i + 1] << endl;
		}
		opisik++;
	}
	cout << "Czy którys zapis z histori ma zostac usuniety? Jesli tak wybierz 0." << endl;
	cin >> a;
	if (a == 0) {
		usuwanie();
	}
}
//historia przeliczania tylko gdy odbywa się z C
void historiaK() {
	int a;
	for (int i = 0; i < dataCounter; i = i + 2) {
		if (tabj[i] == 'K') {
			cout << "< " << opisik << " >" << tabw[i] << tabj[i] << " = " << tabw[i + 1] << tabj[i + 1] << endl;
		}
		opisik++;
	}
	cout << "Czy którys zapis z histori ma zostac usuniety? Jesli tak wybierz 0. " << endl;
	cin >> a;
	if (a == 0) {
		usuwanie();
	}
}


int main() {

	int wybor1, wybor2; //wybor 1 dla calego menu, wybor 2 dla podmenu dla historii
	while (true) {
		menu();
		cout << "Podaj numer czynnosci ktora chcesz wykonac: " << endl;
		cin >> wybor1;
		switch (wybor1) {
		case 1:
			FtoC();
			break;
		case 2:
			FtoK();
			break;
		case 3:
			CtoF();
			break;
		case 4:
			CtoK();
			break;
		case 5:
			KtoC();
			break;
		case 6:
			KtoF();
			break;
		case 7:
			return 0;
			break;
		case 8:
			podmenu();
			cout << "Podaj ktora wersja historii ma zostac wyswietlona: " << endl;
			cin >> wybor2;
			switch (wybor2) {
			case 1:
				historiaC();
				break;
			case 2:
				historiaF();
				break;
			case 3:
				historiaK();
				break;
			case 4:
				historia();
				break;
			}
			break;
		case 9:
			uzupelnienie();
			break;
		default:
			return 0;
			break;
		}
		Sleep(2500);
		system("cls");
	}



	return 0;
}