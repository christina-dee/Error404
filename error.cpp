#include <iostream>
#include <cmath>
#include <ctime>
#include <cstdlib>
#include <random>


using namespace std;

int main()
{
	double xcoord; //x component of coordinate
	double ycoord; //y component of coordinate
	double pi; //to store result
	class R250; //some random number generator
	R250 rnd;
	int idx; //index counter for main loop
	int numOfRuns; //holds number of trials
	int count; //counter for number of circle hits
	//initialise random number generator
	srand(time(0));
	//reset counter
	count = 0;
	//ask the user for the number of trials
	cout << "Please enter the number of trials: ";
	cin >> numOfRuns;
	//tell user you are busy
	cout << "\nRunning ..." << endl;
	//main loop
	for (idx = 0; idx < numOfRuns; ++idx) {
		//get new random coordinate
		xcoord = rnd.getDoubleUniform();
		ycoord = rnd.getDoubleUniform();
		//if within area of circle section 
		if (sqrt(pow(xcoord, 2.0) + pow(ycoord, 2.0)) <= 1.0) {
			//increase number of counts for circle
			count++;
		}
	}
	//estimate pi
	pi = 4.0 * count / idx;
	//print results
	cout << "\nResult: pi=\t" << pi << endl;
	//good bye ...
	return 0;
}


// Programm ausführen: STRG+F5 oder Menüeintrag "Debuggen" > "Starten ohne Debuggen starten"
// Programm debuggen: F5 oder "Debuggen" > Menü "Debuggen starten"

// Tipps für den Einstieg: 
//   1. Verwenden Sie das Projektmappen-Explorer-Fenster zum Hinzufügen/Verwalten von Dateien.
//   2. Verwenden Sie das Team Explorer-Fenster zum Herstellen einer Verbindung mit der Quellcodeverwaltung.
//   3. Verwenden Sie das Ausgabefenster, um die Buildausgabe und andere Nachrichten anzuzeigen.
//   4. Verwenden Sie das Fenster "Fehlerliste", um Fehler anzuzeigen.
//   5. Wechseln Sie zu "Projekt" > "Neues Element hinzufügen", um neue Codedateien zu erstellen, bzw. zu "Projekt" > "Vorhandenes Element hinzufügen", um dem Projekt vorhandene Codedateien hinzuzufügen.
//   6. Um dieses Projekt später erneut zu öffnen, wechseln Sie zu "Datei" > "Öffnen" > "Projekt", und wählen Sie die SLN-Datei aus.
