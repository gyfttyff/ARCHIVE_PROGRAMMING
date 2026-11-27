#include <iostream>
using namespace std;

class Vector {
	public:
		int* data;
		size_t sz;
	Vector() {
		data = nullptr;
		sz = 0;
	}
	//Vector() : data(nullptr), sz(0){}
	Vector (size_t size, int value) {
		data = new int [size];
		sz = size;
		for (size_t i = 0; i < sz; ++i){
			data[i] = value;
		}
	}
	void print() const {
		for (size_t i = 0; i < sz; ++i){
			cout << data[i] << " ";
		}
	}
	int min() const {
		int min = data[0];
		for (size_t i = 0; i < sz; ++i){
			if (data[i] < min){
				min = data[i];
			}
		}
		return min;
	}
	int operator [] (size_t index) const {
		return data[index]; // return *(data + index);
	}
	void resize (size_t size){
		int* newData = new int [size]; 
		for (size_t i = 0; i < sz; ++i) { newData[i] = data[i]; }
		delete [] data;
		sz = size;
	}
	~Vector(){
		cout << "Destructed " << sz << endl; 
		delete [] data;
	}
};

ostream& operator << (ostream& os, const Vector& v) {
	for (size_t i = 0; i < v.sz; ++i){
		os << v[i] << " ";
	}
	return os;
}

int main () {
	Vector v1;
	//Vector v2(100); 
	Vector v3 (10, 5);
	//v3.print();
	int y = v3.min();
	cout << " " <<v3[7];
	v3.resize(250);
}
 // ДЗ: перегрузить операции сложения и вычитания векторов. Функцию sum в ней заменить цикл на range best for для этого обязательно нужен методы бегин и енд, чтобы они были констанстные и не константные (т.е 4 метода всего)
 /*int* begin(){
	return data;
 } */