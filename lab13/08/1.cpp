#include <iostream>
#include <vector>
#include <typeinfo>
#include "package.hpp"

int main(){
	box a(10,8,5);
	box b(3,3,3);

	extbox c(6,6,6,1);
	extbox d(8,7,5,1);

	package e(10,8,5,2,1000,1);

	std::vector<box*> v = {&a,&b,&c,&d,&e};

	int n = 0;
	int m = 0;
	int k = 0;

	for(auto x : v){
		if(typeid(*x) == typeid(box)){
			n++;
		}
		if(typeid(*x) == typeid(extbox)){
			m++;
		}
		if(typeid(*x) == typeid(package)){
			k++;
		}
	}

	std::cout << "box = " << n << std::endl;
	std::cout << "extbox = " << m << std::endl;
	std::cout << "package = " << k << std::endl;

	return 0;
}