

#include <iostream>
using namespace std;

int main()
{
	setlocale(0, "");

	int n,z;
	cin >> n;

	for (int i = 1; i < 9; i++) {
	
		cout << "Решите пример: " << n << " x " << i<<endl;
		cin >> z;
		if (z == n * i) {
			cout << "Пример решен правильно!\n";
		
		}
		else {
			cout << "Ошибка, пример решен неверно!\n";
		
		}

	}
	cout << "Примеры решены, поздравляем! ";
	



	return 0;
}

