#include<iostream>
#include <string>
using namespace std;
class Product {
public:
	string productName;
	string skucode;
	double price;
	Product(string name, string code, double price) {
		this->productName = name;
		this->skucode = code;
		this->price = price;
	}
	void display() {
		cout << "Product Name: " << productName << endl;
		cout << "SKU Code: " << skucode << endl;
		cout << "Price: $" << price << endl;
	}

	};
int main() {
	Product* products = new Product[3]{
	Product("wireless", "SKU001", 29.99),
	Product("keyboard", "SKU002", 49.99),
	Product("mouse", "SKU003", 19.99) };
	for (int i = 0; i < 3; i++) {
		products[i].display();
		cout << endl;
	}
		delete[] products;

}