#include <iostream>
using  namespace std;


string PatientsNames[20][5];
bool Statis[20][5];
int cntr[20]{ 0 };


int menu() {

	int choice;
	cout << "*********************" << endl;
	cout << "1)Add new patient \n";
	cout << "2)Print all patients \n";
	cout << "3)Get next Patient \n";
	cout << "4)Exit \n";
	cout << "*********************" << endl;
	cout << "Enter choice : ";
	cin >> choice;
	if (choice > 4)
		do {
			cout << "\n------------------------------------\n";
			cout << "Wrong choice ! Enter agin : "; cin >> choice;
			cout << "------------------------------------\n";

		} while (choice > 4);
	return choice;
}

void AddNewPatient() {

	int specialization;
	string name;
	bool statis;
	cout << "\n-------------------------------------------\n";
	cout << "Enter Specialization / Name / statis : \n";
	cout << "-------------------------------------------\n";

	cin >> specialization;

	specialization--;

	if (cntr[specialization] == 5)
	{
		cout << "\n-------------------------------------------\n";
		cout << "Sorry we can't add more patients for this specialization ! \n";
		cout << "-------------------------------------------\n";

		return;
	}
	cin >> name;
	PatientsNames[specialization][cntr[specialization]] = name;

	cin >> statis;
	Statis[specialization][cntr[specialization]] = statis;

	cntr[specialization]++;
}

void PrintAllPatients() {

	for (int i = 0; i < 20; i++) {
		if (cntr[i])
		{
			cout << "\n-------------------------------------------\n";
			cout << "There are " << cntr[i] << "patient(s) in specialization " << i + 1 << " :" << endl;
			cout << "-------------------------------------------\n";
		}
		for (int j = 0; j < 5; j++) {
			if (PatientsNames[i][j] != "")
				if (Statis[i][j] == 1)
					cout << PatientsNames[i][j] << "  " << "Urgent" << endl;
		}
		for (int j = 0; j < 5; j++) {
			if (PatientsNames[i][j] != "")
				if (Statis[i][j] == 0)
					cout << PatientsNames[i][j] << "  " << "Regular" << endl;
		}
	}
	cout << "\n-------------------------------------------\n";
}

void GetNextPatients() {

	int specialization;
	cout << "Enter specialisation : ";
	cin >> specialization;

	specialization--;

	if (cntr[specialization] != 0)
	{
		for (int i = 0; i < 5; i++) {

			if (Statis[specialization][i] == 1)
			{
				cout << "\n-------------------------------------------\n";
				cout << PatientsNames[specialization][i] << " please go to the Dr " << endl;
				cout << "-------------------------------------------\n";
				PatientsNames[specialization][i] = "";
				Statis[specialization][i] = 0;
				cntr[specialization]--;
				break;
			}
			else
			{
				cout << "\n-------------------------------------------\n";
				cout << PatientsNames[specialization][i] << " please go to the Dr " << endl;
				cout << "-------------------------------------------\n";
				PatientsNames[specialization][i] = "";
				Statis[specialization][i] = 0;
				cntr[specialization]--;
				break;
			}
		}
	}
	else {
		cout << "\n-------------------------------------------\n";
		cout << "No patients at the moment " << endl;
		cout << "-------------------------------------------\n";
	}
}
int RunSystem() {

	while (1) {

		int choice = menu();

		if (choice == 1) {
			AddNewPatient();
		}
		else if (choice == 2) {
			PrintAllPatients();
		}
		else if (choice == 3) {
			GetNextPatients();
		}
		else {
			return 0;
		}
	}
}
//=========================

int main() {

	RunSystem();

	return 0;
}
