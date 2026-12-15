#include<iostream>
using namespace std;

class square {
private:
	int a, b;
public:
	square();
	square(int x, int y);
	int result();
	~square();
};

square::square() :square(1, 1) {}

square::square(int x, int y) : a(x), b(y) {
	cout << "지름 " << a << b << "생성" << endl;
	//a(x), b(y)
}
int square::result() {
	return a * b;
}
square::~square() {
	cout << " 소멸 " << endl;
}

int main()
{
	square pizza(10, 20);
	cout << pizza.result() << endl;


}
