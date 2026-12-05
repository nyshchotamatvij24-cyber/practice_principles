#include <iostream>
#include <fstream>
using namespace std;

class Point
{
private:
	int x;
	int y;
	int z;

public:
	void setX(int x)
	{
		this->x = x;
	}
	void setY(int y)
	{
		this->y = y;
	}
	void setZ(int z)
	{
		this->z = z;
	}

	int getX()
	{
		return x;
	}
	int getY()
	{
		return y;
	}
	int getZ()
	{
		return z;
	}

	void InputFromKeyboard()
	{
		cout << "Enter x : "; cin >> x;
		cout << "Enter y : "; cin >> y;
		cout << "Enter z : "; cin >> z;
	}

	void Print()
	{
		cout << "X : " << x << " Y : " << y << " Z : " << z << endl;
	}

	void SaveToFile()
	{
		ofstream out("point.txt");
		out << x << " " << y << " " << z << endl;
		out.close();
	}

	void LoadFromFile()
	{
		ifstream in("point.txt");
		in >> x >> y >> z;
		in.close();
	}
};

int main()
{
	Point p1;
	p1.setX(5);
	p1.setY(10);
	p1.setZ(3);

	cout << "X : " << p1.getX() << " Y : " << p1.getY() << " Z : " << p1.getZ() << endl;

	p1.SaveToFile();

	Point p2;
	p2.InputFromKeyboard();
	p2.Print();

	Point p3;
	p3.LoadFromFile();
	p3.Print();
}
