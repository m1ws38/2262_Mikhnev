#include <iostream>
#include <vector>
#include <algorithm>
#include "extbox.hpp"

bool compare(box *a, box *b){
	return a->volume() < b->volume();
}

int main(){
	box a(10,8,5);
	box b(3,3,3);
	box c(5,4,3);
	box d(6,5,4);

	extbox e(10,8,5,2);
	extbox f(6,6,6,1);
	extbox g(8,7,5,1);
	extbox h(9,8,7,1);

	std::vector<box*> v = {&a,&b,&c,&d,&e,&f,&g,&h};

	std::sort(v.begin(),v.end(),compare);

	for(auto x : v){
		x->print();
		std::cout << "volume = " << x->volume() << std::endl;
	}

	return 0;
}