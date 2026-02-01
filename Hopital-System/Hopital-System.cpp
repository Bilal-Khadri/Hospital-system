#include <iostream>
using  namespace std;

const int MAX_SPECIALIZATION = 20;
const int MAX_QUEUE = 5;


string PatientsNames[MAX_SPECIALIZATION][MAX_QUEUE];
int Status[MAX_SPECIALIZATION][MAX_QUEUE];
int Spec_cntr[MAX_SPECIALIZATION]{ 0 };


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
	if (!(1 <= choice && choice <= 4))
	{
		do {
			cout << "\n------------------------------------\n";
			cout << "Wrong choice ! Enter agin : "; cin >> choice;
			cout << "------------------------------------\n";

		} while (!(1 <= choice && choice <= 4));
	}
	return choice;
}

void ShiftLeft(int specialization, string name_specialization[], int status[]) {

	int len = Spec_cntr[specialization];

	for (int i = 1; i < len; i++) {

		name_specialization[i - 1] = name_specialization[i];
		status[i - 1] = status[i];

	}Spec_cntr[specialization]--;
}

void ShiftRight(int specialization,string name_specialization[],int status[]) {

	int len = Spec_cntr[specialization];

	for (int i = len-1; i >=0 ; i--) {

		name_specialization[i + 1] = name_specialization[i];
		status[i + 1] = status[i];

	}Spec_cntr[specialization]++;
}

void AddNewPatient() {

	int specialization;
	string name;
	int status;

	cout << "\n-------------------------------------------\n";
	cout << "Enter Specialization / Name / statis : \n";

	cin >> specialization >> name >> status;

	specialization--;

	if (Spec_cntr[specialization] == MAX_QUEUE)
	{
		cout << "\n-------------------------------------------\n";
		cout << "Sorry we can't add more patients for this specialization ! \n";
		cout << "-------------------------------------------\n";

		return;
	}
	else {
		if (status == 1 && Spec_cntr[specialization] > 0) {
			ShiftRight(specialization, PatientsNames[specialization], Status[specialization]);
			PatientsNames[specialization][0] = name;
			Status[specialization][0] = status;
		}

		else {
			int idx = Spec_cntr[specialization];
			PatientsNames[specialization][idx] = name;
			Status[specialization][idx] = status;
			Spec_cntr[specialization]++;
		}
	}
}

void PrintPatient(int specialization,string name_spec[],int status[]) {

	int len = Spec_cntr[specialization];
	if (len == 0)
		return;

	cout << "\n-------------------------------------------\n";
	cout << "There are " << len << " patient(s) in specialization " << specialization + 1 << " :" << endl;
	cout << "-------------------------------------------\n";

	for (int i = 0; i < len;i++) {
		
		cout << name_spec[i] << "   ";
		(Status[i] ? cout << "Urgent \n" : cout << "Regular\n");
		cout << "\n";
	}
}

void PrintAllPatients() {

	for (int spec = 0; spec < MAX_SPECIALIZATION; spec++) {
	
		PrintPatient(spec, PatientsNames[spec], Status[spec]);
	}
	cout << "\n-------------------------------------------\n";
}

void GetNextPatients() {

	int specialization;
	cout << "Enter specialisation : ";
	cin >> specialization;

	specialization--;

		if (!Spec_cntr[specialization]) {

			cout << "\n-------------------------------------------\n";
			cout << "No patients at the moment " << endl;
			cout << "-------------------------------------------\n";
		}
		else
		{
			cout << "\n-------------------------------------------\n";
			cout << PatientsNames[specialization][0]<< " please go to the Dr " << endl;
			cout << "-------------------------------------------\n";

			ShiftLeft(specialization,PatientsNames[specialization],Status[specialization]);
			return;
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
