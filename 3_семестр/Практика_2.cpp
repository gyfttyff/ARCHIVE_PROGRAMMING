#include <iostream>
#include <string>
#include <memory>
#include <vector>
using namespace std; 

class FichStore {
	public:
		string name;
		float price;
		string country;
};


class AromaTerapy : public FichStore {
public:
	AromaTerapy () {
		name = "aroma";
		price = 100;
		string country = "China";
	}
	AromaTerapy (float pr) {
		price = pr;
		name = "aroma";
		country = "China";
	}
};

class Boombox : public FichStore {
public:
	Boombox () {
		name = "Boombox";
		price = 1000000;
		string country = "China";
	}
	Boombox (float pr, const string& str) {
		price = pr;
		name = "Boombox";
		country = str;
	}
};

class Car{
	public :
		string mark = "mark"; 
void Complectation(const AromaTerapy& at, const Boombox& bmb){
			cout << mark << " using" << " " << at.name << "" << at.price << " " << at.country << endl;
			cout << mark << " using" << " " << bmb.name << "" << bmb.price << " " << bmb.country << endl;
		}
		Car (const string& str) : mark(str){}
		
		virtual void Diller () const { cout << "no diller" << endl;}
};



class Bmw : public Car {
public: 
	Bmw () : color("no"),Car("Bmw") {}
	Bmw (const string& str) : color (str), Car("Bmw") {
	}
	string color;
	void Diller () const override{
		cout << "Novosibirs" << endl;
	
	}
};

class Audi : public Car  {
public:
	Bmw () : color("no"),Car("Audi") {}
	Bmw (const string& str) : color (str), Car("Audi") {}
	Bmw (const string& str, int year) : color (str), year(year), Car("Audi") {}
	string color;
	int year;
	void Diller () const override {

	cout << "Moscow" << endl;
	}
};

void Posrednik(Car& car) { car.Diller();}


int main (){
	//FichStore f;
	//AromaTerapy at; 
	Bmw b1 ("black");
	Audi a1 ("white");
	Audi a1 ("white", 1990);
	b1.Diller();
	a1.Diller();
	Posrednik (b1);
	Posrednik (a1);
	vector <unique_ptr<Car>> park = { make_unique<Bmw> "red",make_unique<Audi> "black",make_unique<Bmw> "white"};
		for (auto& i : park) {
			i->Diller();
		}
	
	return 0;
}




class Complex {
	public : 
		Complex (int x ) : x(x) {}
		Complex (int x) : Complex(x);
		int x;
};

DZ: Создать ещё один вид машины и ещё и с новыми конфигурациями. Фабричный метод должна быть фабрика машин от неё наследуется фабрика ауди бмв и ещё ондой машины. Абстрактнаяч фабрика   
