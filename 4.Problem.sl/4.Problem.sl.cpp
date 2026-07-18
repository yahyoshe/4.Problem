#include <iostream>

using namespace std;

struct StInfo 
{
	int Age;

	bool HasDriverLicense;

};

StInfo ReadInfo()
{
	StInfo Info;

	cout << "Please Enter Your Age" << endl;
	cin >> Info.Age;
	
		cout << "Do You Have Driver Licence" << endl;
	cin >> Info.HasDriverLicense;

	return Info;
}

bool IsAccepted(StInfo Info)
{
	return (Info.Age == 21 && Info.HasDriverLicense);

}

void PrintResult(StInfo Info)
{
	if (IsAccepted(Info))
		cout << "You Are Hired" << endl;
	else
		cout << "You Are Fucking Fired" << endl;
}

int main()
{
	PrintResult(ReadInfo());

}
