#pragma once
#include <iostream>

class contents {
protected:
	double price;
	double fragility;
public:
	contents(double p, double f):
		price(p), fragility(f){
	}
	virtual double delivery_price();
	void addr();
};

double contents::delivery_price(){
	return 100 + price*0.01 + fragility*50;
}

void contents::addr(){
	std::cout << "contents = " << this
	          << ", &price = " << &price
	          << ", &fragility = " << &fragility << std::endl;
}