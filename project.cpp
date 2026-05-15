#include <iostream>
#include <windows.h>
using namespace std;
struct person
{
	int age;
	int ticketPrice;
};
void balance(int *budget)
{
	cout << "current budget: " << *budget << endl;
}
void simpleTimer()
{
	Sleep(3000);
}
void checkbudget(int *budget)
{
	if (*budget <= 0)
	{
		cout << "budget is finished\n===== THANKS FOR VISITING GURASSIC AMMUSEMENT PARK =====\n";
		exit(0);
	}
}
void zoo(int *budget, int people)
{
	int charges = 500;
	if (*budget >= charges)
	{
		*budget -= 500;
		cout << "             ==========WELCOME TO ZOO SECTION==========\n";
	}
	else
	{
		cout << "insufficient budget to enter zoo\n";
	}
	balance(budget);
	int no[] = {1, 2, 3, 4};
	string animals[] = {"monkey", "zebra", "fish", "elephant"};
	string properties[4] = {
		"Monkey is a clever and playful animal and it loves climbing trees and eating fruits like bananas",
		"Zebra is a wild animal with black and white stripes it lives in grasslands and runs very fast",
		"Fish lives in water it swims using fins and breathes with gills and an important part of echosystem",
		"Elephant is wide and big animal it has long trunk and big ears it a very strong animal"};
	for (int i = 0; i < 4; i++)
	{
		cout << no[i] << ":  " << animals[i] << "\n"
			 << properties[i] << endl;
		simpleTimer();
	}
	char choice;
	cout << "Do you want to take elephant ride :(Rs/:200) y/n:";
	cin >> choice;
	if (choice == 'y' || choice == 'Y')
	{
		do
		{
			int n;
			cout << "How many of you want to take ride \n";
			cin >> n;
			if (*budget > (200 * n))
			{
				if (choice == 'Y' || choice == 'y' && n <= people)
				{
					*budget -= (200 * n);
					cout << "ride started......\n";
					simpleTimer();
					cout << "elephant ride has been taken\n";
					balance(budget);
					checkbudget(budget);
				}
				else
				{
					cout << "invalid visiters\n";
				}
			}
			else
			{
				cout << "insufficient budget\n";
				checkbudget(budget);
				break;
			}
			if (choice == 'Y' || choice == 'y')
			{
				cout << "Do you want to take more rides\n";
				cin >> choice;
			}
		} while (choice == 'y' || choice == 'Y');
	}
}
void rides(int *budget)
{
	cout << "             ==========WELCOME TO RIDES SECTION==========" << endl;
	int no[4][1] = {1, 2, 3, 4};
	string ridesname[4][1] = {"swing", "ferriswheel", "merry go round", "boat ride"};
	int prices[4][1] = {100, 200, 250, 300};
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 1; j++)
		{
			cout << no[i][j] << "\t" << ridesname[i][j] << "\t" << prices[i][j] << endl;
		}
	}
	char choice;
	cout << "do you want to take ride y/n\n";
	cin >> choice;
	if (choice == 'y' || choice == 'Y')
	{
		do
		{
			int n;
			cout << "How many of you want to take ride \n";
			cin >> n;
			cout << "which no of ride you want to take: ";
			int opt;
			cin >> opt;
			if (opt >= 1 && opt <= 4)
			{
				if (*budget >= (n * prices[opt - 1][0]))
				{
					*budget -= (n * prices[opt - 1][0]);
					cout << "ride started......\n";
					simpleTimer();
					cout << "ride taken successfully\n";
					balance(budget);
				}
				else
				{
					cout << "budget is insufficient\n";
					checkbudget(budget);
					if (*budget < 100)
					{
						break;
					}
				}
			}
			else
			{
				cout << "invalid choice\n";
				break;
			}
			cout << "Do you want to take more rides\n"
				 << endl;
			cin >> choice;
		} while (choice == 'y' || choice == 'Y');
	}
}
char ch;
int no[] = {1, 2, 3, 4};
string sequence[] = {"zombies", "monsters", "skeletons", "aliens"};
string usersequence[4];
int zombies = 5;
int monsters = 0;
int skeletons = 3;
int aliens = 7;
int deduct = 0;
int guess = 0;
void menu()
{
	cout << "++++ select one room ++++\n";
	int n[] = {1, 2, 3};
	string seq[] = {"zombies", "skeletons", "aliens"};
	for (int i = 0; i < 3; i++)
	{
		cout << n[i] << "\t" << seq[i] << endl;
	}
}
void zom(int *budget)
{
	checkbudget(budget);
	for (int i = 3; i > 0; i--)
	{
		cout << "guess the no of zombies in this room:chance left: " << i << endl;
		cin >> guess;
		if (guess == zombies)
		{
			cout << "correct guess:rewarded\n";
			*budget += 250;
			balance(budget);
			break;
		}
		else
		{
			cout << "incorrect guess:deducted\n";
			if (guess < zombies)
			{
				deduct = (zombies - guess) * 10;
			}
			else
			{
				deduct = -(zombies - guess) * 10;
			}
			*budget -= deduct;
			balance(budget);
		}
	}
}
void skele(int *budget)
{
	checkbudget(budget);
	for (int i = 3; i > 0; i--)
	{
		cout << "guess the no of skeletons in this room:chance left: " << i << "\n";
		cin >> guess;
		if (guess == skeletons)
		{
			cout << "correct guess:rewarded\n";
			*budget += 250;
			balance(budget);
			checkbudget(budget);
			break;
		}
		else
		{
			cout << "incorrect guess:deducted\n";
			if (guess < skeletons)
			{
				deduct = (skeletons - guess) * 10;
			}
			else
			{
				deduct = -(skeletons - guess) * 10;
			}
			*budget -= deduct;
			balance(budget);
			checkbudget(budget);
		}
	}
}
void alians(int *budget)
{
	checkbudget(budget);
	for (int i = 3; i > 0; i--)
	{
		cout << "guess the no of aliens in this room:chance left: " << i << "\n";
		cin >> guess;
		if (guess == aliens)
		{
			cout << "correct guess:rewarded\n";
			*budget += 250;
			balance(budget);
			checkbudget(budget);
			break;
		}
		else
		{
			cout << "incorrect guess:deducted\n";
			if (guess < aliens)
			{
				deduct = (aliens - guess) * 10;
			}
			else
			{
				deduct = -(aliens - guess) * 10;
			}
			*budget -= deduct;
			balance(budget);
			checkbudget(budget);
		}
	}
}
void HauntedHouse(int *budget)
{
	if (*budget <= 0)
	{
		cout << "budget is finished\n=====thanks for visiting GURASSIC AMUSEMENT PARK=====\n";
		exit(0);
	}
	int choice;
	int b = 0;
	bool c = true;
	int opt;
	cout << "++++++ HAUNTED HOUSE +++++++" << endl;
	cout << "Guess the sequence of rooms in the hanuted house\n";
	for (int i = 0; i < 4; i++)
	{
		cin >> usersequence[i];
	}
	bool correctseq = true;
	for (int i = 0; i < 4; i++)
	{
		if (usersequence[i] != sequence[i])
		{
			correctseq = false;
			break;
		}
	}
	if (correctseq == true)
	{
		*budget += 300;
		cout << "correct guess: rewarded 300" << endl;
		balance(budget);
	}
	else
	{
		*budget -= 250;
		cout << "incorrect guess: deducted 250" << endl;
		balance(budget);
		cout << "correct sequence:\n";
		for (int i = 0; i < 4; i++)
		{
			cout << no[i] << "\t" << sequence[i] << endl;
		}
	}
	cout << "             ==========WELCOME TO THE HAUNTED HOUSE==========\n";
	checkbudget(budget);
	for (int i = 3; i > 0; i--)
	{
		cout << "guess the room which have nothing in it:chancee left" << i << endl;
		cin >> opt;
		if (opt == 2)
		{
			cout << "correct guess room no 2 has zero monsters in it\n";
			*budget += 250;
			balance(budget);
			break;
		}
		else
		{
			cout << "incorrect guess\n";
			*budget -= 250;
			balance(budget);
		}
	}
	checkbudget(budget);
	if (opt == 2)
	{
		cout << "Do you want to visit rooms\n";
		cin >> ch;
		if (ch == 'y' || ch == 'Y')
		{
			menu();
			cin >> choice;
			if (choice == 1)
			{
				zom(budget);
			}
			else if (choice == 2)
			{
				skele(budget);
			}
			else if (choice == 3)
			{
				alians(budget);
			}
		}
	}
	if (choice == 1 && guess == 5)
	{
		checkbudget(budget);
		cout << "Do you want to visit rooms\n";
		cin >> ch;
		if (ch == 'y' || ch == 'Y')
		{
			b = 1;
			string names[2][2] = {"1", "skeletons", "2", "aliens"};
			cout << "++++ Select one room ++++\n";
			for (int i = 0; i < 2; i++)
			{
				for (int j = 0; j < 2; j++)
				{
					cout << names[i][j] << "\t";
				}
				cout << endl;
			}
			cin >> choice;
			if (choice == 1)
			{
				c = true;
				skele(budget);
			}
			else if (choice == 2)
			{
				c = false;
				alians(budget);
			}
		}
	}
	else if (choice == 2 && guess == 3)
	{
		checkbudget(budget);
		cout << "Do you want to visit rooms\n";
		cin >> ch;
		if (ch == 'y' || ch == 'Y')
		{
			b = 2;
			string names[2][2] = {"1", "zombies", "2", "aliens"};
			cout << "++++Select one room++++\n";
			for (int i = 0; i < 2; i++)
			{
				for (int j = 0; j < 2; j++)
				{
					cout << names[i][j] << "\t";
				}
				cout << endl;
			}
			cin >> choice;
			if (choice == 1)
			{
				c = true;
				zom(budget);
			}
			else if (choice == 2)
			{
				c = false;
				alians(budget);
			}
		}
	}
	else if (choice == 3 && guess == 7)
	{
		checkbudget(budget);
		cout << "Do you want to visit rooms\n";
		cin >> ch;
		if (ch == 'y' || ch == 'Y')
		{
			b = 3;
			string names[2][2] = {"1", "zombies", "2", "skeletons"};
			cout << "++++ Select one room ++++\n";
			for (int i = 0; i < 2; i++)
			{
				for (int j = 0; j < 2; j++)
				{
					cout << names[i][j] << "\t";
				}
				cout << endl;
			}
			cin >> choice;
			if (choice == 1)
			{
				c = true;
				zom(budget);
			}
			else if (choice == 2)
			{
				c = false;
				skele(budget);
			}
		}
	}
	if (b == 1)
	{
		if (c == true)
		{
			checkbudget(budget);
			cout << "Do you want to visit rooms\n";
			cin >> ch;
			if (ch == 'y' || ch == 'Y')
			{
				alians(budget);
			}
		}
		else if (c == false)
		{
			cout << "Do you want to visit rooms\n";
			cin >> ch;
			if (ch == 'y' || ch == 'Y')
			{
				skele(budget);
			}
		}
	}
	else if (b == 2)
	{
		checkbudget(budget);
		if (c == true)
		{
			cout << "Do you want to visit rooms\n";
			cin >> ch;
			if (ch == 'y' || ch == 'Y')
			{
				alians(budget);
			}
		}
		else if (c == false)
		{
			cout << "Do you want to visit rooms\n";
			cin >> ch;
			if (ch == 'y' || ch == 'Y')
			{
				zom(budget);
			}
		}
	}
	else if (b == 3)
	{
		checkbudget(budget);
		if (c == true)
		{
			cout << "Do you want to visit rooms\n";
			cin >> ch;
			if (ch == 'y' || ch == 'Y')
			{
				skele(budget);
			}
		}
		else if (c == false)
		{
			cout << "Do you want to visit rooms\n";
			cin >> ch;
			if (ch == 'y' || ch == 'Y')
			{
				zom(budget);
			}
		}
	}
	cout << "************THANKS FOR VISITING JURASSIC AMUSEMENT PARK************" << endl;
}
int main()
{
	int budgetPtr = 5000;
	int people;
	cout << "\n            |++++++JURASSIC AMUSEMENT PARK++++++|          " << endl;
	cout << "Total budget = 5000\n";
	cout << "\t+++++Ticket prices+++++\nage(1 to 10)=200\nage(11 to 20)=170\nage(20 onwards)=150\n";
	cout << "Enter the no of visitors: ";
	cin >> people;
	person p[20];
	int total = 0;
	for (int i = 0; i < people; i++)
	{
		cout << "enter the age of person " << i + 1 << ": ";
		cin >> p[i].age;
		if (p[i].age <= 10)
		{
			p[i].ticketPrice = 200;
		}
		else if (p[i].age > 10 && p[i].age <= 20)
		{
			p[i].ticketPrice = 170;
		}
		else
		{
			p[i].ticketPrice = 150;
		}
		total += p[i].ticketPrice;
	}
	cout << "total tickets price = " << total << endl;
	if (budgetPtr > total)
	{
		cout << "=========WELCOME TO THE JURASSIC AMUSEMENT PARK=========\n";
		budgetPtr -= total;
	}
	else
	{
		cout << "budget is insufficient to enter tha park\n";
		checkbudget(&budgetPtr);
	}
	balance(&budgetPtr);
	zoo(&budgetPtr, people);
	cout << "==========================================================" << endl;
	rides(&budgetPtr);
	cout << "==========================================================" << endl;
	HauntedHouse(&budgetPtr);
	cout << "==========================================================" << endl;
}