#include <iostream>
using namespace std;

int main()
{
	int option; double saldo(1000), levantar, depositar, transferir, taxa;

	cout << "1.Visualizar o saldo.\n2.Levantar dinheiro.\n3.Depositar dinheiro.\n4.Transferir dinheiro.\n" << endl;

	cout << "Digite a opcao que deseja:";
	cin >> option;

	switch (option)
	{
	case 1: cout << "O seu saldo eh " << saldo << " mzn!";
		break;
	case 2:cout << "Quanto deseja levantar:";
		cin >> levantar;

		taxa = (3 * levantar) / 100;

		if (levantar <= saldo + taxa)
		{
			saldo -= levantar + taxa;

			cout << "Parabens, levantaste " << levantar << " mzn." << endl;
			cout << "A taxa foi de "<< taxa << " mzn. O seu saldo atual eh " << saldo << " mzn." << endl;
		}
		else
		{
			cout << "Saldo insuficiente!" << endl;
		}
		break;
	case 3: cout << "Digite o valor que deseja depositar:";
		cin >> depositar;
		
		saldo += depositar;

		cout << "Parabens depositaste um valor de " << depositar << " mzn.";
		cout << "O seu saldo atual eh " << saldo << " mzn." << endl;
		break;

	case 4: cout << "Digite o valor a tranferir:";
		cin >> transferir;

		taxa = (2 * transferir) / 100;

		if (transferir <= saldo)
		{
			saldo -= transferir + taxa;
			long number;
			cout << "Digite o numbero:";
			cin >> number;

			cout << "Confirmado, transferiste um valor de " << transferir << " mzn para o numero " << number << "!\n";
			cout << "A taxa foi de " << taxa << " mzn, o seu saldo atual eh " << saldo << " mzn." << endl;

		}
		else
		{
			cout << "Saldo insuficiente!";
		}
		break;
	default: cout << "Opcao Invalida!";
	}
	return 0;
}