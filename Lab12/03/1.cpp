#include <iostream>
#include "box.hpp"

int main(){
	box *x = new box(10,8,5);
	box *y = new box(25,4,4);


	std::cout << "object x volume = " << x->volume() << std::endl;
	std::cout << "object y volume = " << y->volume() << std::endl;
	std::cout << "object x surface = " << x->surface() << std::endl;
	std::cout << "object y surface = " << y->surface() << std::endl;

	delete x;
	delete y;
	return 0;
}
