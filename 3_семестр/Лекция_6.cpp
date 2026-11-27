ПОЛЯ ИНИЦИАЛИЗИРУЮТСЯ ПО ПОРЯДКУ

class Time {
public: 
	int hour;
	int min;
	Time () : hour(12), min(0){}
	Time (int h, int m) : hour(h), min(m) {}
	Time (int h, int m) : Time () {} //делигируюший конструктор
	void AddMin (int m) {
		int mm = m % 60;
		int mmm = m / 60;
		hour = hour + mmm; 
		min = min + mm;
	}
	void print() const {........}
	
};

int main(){
	Time timeb(12, 00);
	Time para(1,30);
	Time full = para + timeb;
	timeb.AddMin(90);
	timeb.AddHour(2);
	timeb.print(2);
	return 0;
}

Методы бывают const!!! ОН не меняет объекты классов

String(initializer_list<char> lst) 
: str([new char (lst.size)])
, sz(lst.size())
, capacity (lst.size())
	
String& operator= (String& s){
	str = new char (s.st);
	st = s.st;
	capacity = s.capacity;
	memcpy (str, s.str, s.capacity);
	return *this;
}

