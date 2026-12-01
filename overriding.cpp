#include<iostream>
using namespace std;
class Animal
{
public:
	void eat()
	{
		cout<<"Animal eats:"<<endl;
	}
};
class Dog:public Animal
{
public:
	void eat()
	{
		cout<<"Dog eats:"<<endl;
	}
};
class Cat:public Animal
{
public:
	void eat()
	{
		cout<<"Cat eats:"<<endl;
	}
};
int main()
	{
		Animal a;
		Dog d;
		Cat c;
		return 0;
	}
